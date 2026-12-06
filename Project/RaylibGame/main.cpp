#include <iostream>
#include "raylib.h"
#include <string>
#include <vector>
#include <fstream>
#include <sstream>

const int window_width = 1000;   //窗口的宽度和高度
const int window_heigth = 1000;

const int MAP_WIDTH = 28;   //游戏棋盘内的个数
const int MAP_HEIGHT = 28;
const int TILE_SIZE = 32;   //每个棋盘的尺寸
const int OFFSET_X = (1000 - MAP_WIDTH * TILE_SIZE) / 2;   //计算四周应该空出来的位置
const int OFFSET_Y = (1000 - MAP_HEIGHT * TILE_SIZE) / 2;

const float playerspeed = 200.0f;   //玩家速度常量
Vector2 playerpos = {448.0, 448.0};   //初始玩家坐标
Rectangle playerRect = {playerpos.x, playerpos.y, 30, 30};   //玩家碰撞箱

bool backpackopen = false;   //记录背包是否打开
const int backpack_width = 640;   //背包宽度
const int backpack_height = 480;   //背包高度

bool battle = false;   //记录是否进入战斗

const int WALLSIZE = 2;   //墙壁厚度
typedef enum WALLPOS {   //各个墙的绘制坐标
    TOP_X = OFFSET_X,
    TOP_Y = OFFSET_Y,
    LEFT_X = OFFSET_X,
    LEFT_Y = OFFSET_Y + (WALLSIZE * TILE_SIZE),
    BOTTOM_X = OFFSET_X + (WALLSIZE * TILE_SIZE),
    BOTTOM_Y = OFFSET_Y + ((MAP_HEIGHT - WALLSIZE) * TILE_SIZE),
    RIGHT_X = OFFSET_X + ((MAP_WIDTH - WALLSIZE) * TILE_SIZE),
    RIGHT_Y = OFFSET_Y + (WALLSIZE * TILE_SIZE)
} WALLPOS;
typedef enum WALLBOX {   //各个墙的碰撞箱尺寸
    TOP_WIDTH = TILE_SIZE * MAP_WIDTH,
    TOP_HEIGHT = WALLSIZE * TILE_SIZE,
    LEFT_WIDTH = TILE_SIZE * WALLSIZE,
    LEFT_HEIGHT = (MAP_HEIGHT - WALLSIZE) * TILE_SIZE,
    BOTTOM_WIDTH = (MAP_WIDTH - WALLSIZE) * TILE_SIZE,
    BOTTOM_HEIGHT = WALLSIZE * TILE_SIZE,
    RIGHT_WIDTH = WALLSIZE * TILE_SIZE,
    RIGHT_HEIGHT = (MAP_HEIGHT - WALLSIZE * 2) * TILE_SIZE
} WALLBOX;
typedef enum TileType {
    TILE_FLOOR,   //自动赋值为0
    TILE_WALL,
    TILE_WALLPAPER
} TileType;
TileType gameMap [MAP_HEIGHT][MAP_WIDTH] = {};   //创建游戏棋盘

typedef enum direction {   //方向
    down,
    right,
    left,
    up
} direction;

void InitMap ()   //初始化棋盘
{
    for (int y = 0; y < MAP_HEIGHT; y ++) {
        for (int x = 0; x < MAP_WIDTH; x ++) {
            if (x == 0 || x == 1 || x == MAP_WIDTH - 1 || x == MAP_WIDTH - 2 || y == 0 || y == 1 || y == MAP_HEIGHT - 1 || y == MAP_HEIGHT - 2) {
                gameMap[y][x] = TILE_WALLPAPER;
            } else gameMap[y][x] = TILE_FLOOR;
        }
    }
}

bool Cheak (Rectangle newRect, Rectangle walls[])   //遍历数组，检查是否碰撞墙壁
{
    bool cheak = false;
    for (int i = 0; i < 4; i ++) {
        cheak = CheckCollisionRecs (newRect, walls[i]);
        if (cheak == true) {
            break;
        }
    }
    return cheak;
}

typedef enum status {   //状态枚举
    freeze,    //冻结
    dizziness,   //眩晕
    weak,   //虚弱
    damage_increase,     //伤害提升
    damage_down,   //伤害减少
    poisoning,   //中毒
    burn,    //燃烧
    speed_improve,   //速度提升
    speed_down,   //速度减缓
    curse   //诅咒（时间内受到伤害就死）
} status;
typedef enum body_part {   //身体部位枚举
    head,
    body,
    left_hand,
    right_hand,
    left_leg,
    right_leg,
    other1,
    other2,
    other3,
    other4
} body_part;
struct destructible {    //可摧毁部位结构体
    std::string name = "None";
    int hp = 0;
    int attack = 0;
    int defense = 0;
};
struct emery {    //敌人
    std::string name = "None";
    int hp = 0;     //生命值
    int attack = 0;    //攻击力
    int defense = 0;    //防御
    int status[10] = {0};     //状态
    destructible* destory[10] = {};   //可破坏部位
};
struct entity {
    std::string name = "None";
    int hp = 0;
    int attack = 0;
    int defense = 0;
    int stauts[10] = {0};
    destructible* destory[10] = {};
};

int main ()
{
    InitMap ();  //创建棋盘
    Rectangle walls[] = {   //墙壁碰撞箱
        {TOP_X, TOP_Y, TOP_WIDTH, TOP_HEIGHT},
        {LEFT_X, LEFT_Y, LEFT_WIDTH, LEFT_HEIGHT},
        {BOTTOM_X, BOTTOM_Y, BOTTOM_WIDTH, BOTTOM_HEIGHT},
        {RIGHT_X, RIGHT_Y, RIGHT_WIDTH, RIGHT_HEIGHT}
    };

    entity player = {"player", 100, 2, 2};   //创建玩家
    emery slime = {"slime", 10, 2, 2};   //定义史莱姆敌人

    double lastFrameTime = GetTime ();   //获取时间变量用作初始时间

    InitWindow (window_width, window_heigth, "Game");

    //加载纹理
    Texture2D mouse = LoadTexture ("assets/mouse.png");
    Texture2D floor = LoadTexture ("assets/floor_1.png");
    Texture2D wall = LoadTexture ("assets/wall_1.png");
    Texture2D wallpaper = LoadTexture ("assets/wallpaper_1.png");
    Texture2D playerimage = LoadTexture ("assets/basic.png");

    while (!WindowShouldClose ()) {   //当没有关闭窗口时，每一帧要完成的行为

        double currentTime = GetTime ();   //获取下一个时间变量
        double delta = currentTime - lastFrameTime;   //获取时间差
        lastFrameTime = currentTime;   //更新上一帧的时间

        HideCursor ();   //隐藏鼠标

        BeginDrawing ();   //设置画布以开始绘制

        ClearBackground (RAYWHITE);

        for (int y = 0; y < MAP_HEIGHT; y ++) {   //遍历数组，根据数组元素绘制对应的图像
            for (int x = 0; x < MAP_WIDTH; x ++) {
                int drawX = OFFSET_X + x * TILE_SIZE;
                int drawY = OFFSET_Y + y * TILE_SIZE;
                Texture2D tex = (gameMap[y][x] == TILE_FLOOR) ? floor : wallpaper;
                DrawTexture (tex, drawX, drawY, WHITE);
            }
        }

        Vector2 newplayerpos = playerpos;   //获取旧坐标

        //更新玩家移动
        if (battle == false) {
            if (IsKeyDown (KEY_W)) newplayerpos.y -= playerspeed * delta;
            if (IsKeyDown (KEY_S)) newplayerpos.y += playerspeed * delta;
            if (IsKeyDown (KEY_A)) newplayerpos.x -= playerspeed * delta;
            if (IsKeyDown (KEY_D)) newplayerpos.x += playerspeed * delta;
            if (IsKeyPressed (KEY_Q)) backpackopen = !backpackopen;   //检测按键是否被按下
        }

        Rectangle newRect = {newplayerpos.x, newplayerpos.y, 30, 30};   //临时新碰撞箱

        DrawRectangle (300, 300, 30, 30, RED);   //绘制敌人
        Rectangle emeryRect = {300, 300, 30, 30};   //敌人碰撞箱
        bool emery = CheckCollisionRecs (newRect, emeryRect);   //检查有没有撞到敌人

        bool cheak = Cheak (newRect, walls);   //检测是否碰墙壁

        if (emery && battle == false) battle = !battle;   //如果撞到敌人并且不在战斗状态，将状态设为战斗

        if (cheak || emery) DrawRectangle (playerpos.x, playerpos.y, 30, 30, SKYBLUE);   //如果撞到敌人或者撞到墙壁，就停止运动
        if (cheak == false && emery == false) {
            playerpos = newplayerpos;
            DrawRectangle (newplayerpos.x, newplayerpos.y, 30, 30, SKYBLUE);   //绘制玩家
        }

        if (backpackopen) DrawRectangle ((window_width - backpack_width) / 2, (window_heigth - backpack_height) / 2, backpack_width, backpack_height, WHITE);   //最后绘制背包界面覆盖场景

        if (battle) {   //如果进战
            DrawRectangle (OFFSET_X, OFFSET_Y, TILE_SIZE * MAP_WIDTH, TILE_SIZE * MAP_HEIGHT, (Color){64, 64, 64, 200});   //绘制战斗面板
            DrawRectangle (160, 311, 100, 100, RED);   //绘制敌人
            DrawRectangle (760, 311, 100, 100, SKYBLUE);   //绘制玩家
        }

        float mouseX = GetMouseX ();
        float mouseY = GetMouseY ();
        Vector2 mousepos = {mouseX, mouseY};
        DrawTextureEx (mouse, mousepos, 0.0f, 1.0f, WHITE);
        std::string mouseText = "Mouse: (" + std::to_string ((int)mouseX) + "," + std::to_string ((int)mouseY) + ")";
        DrawText (mouseText.c_str (), 10, 10, 20, BLACK);

        EndDrawing ();   //每帧清除刷新
    }

    UnloadTexture (floor);
    UnloadTexture (wall);
    UnloadTexture (mouse);
    CloseWindow ();

    return 0;
}

//开始制作时间 2026年4月13日 21:00