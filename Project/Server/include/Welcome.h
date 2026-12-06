#include <iostream>
#include <string_view>
#include <chrono>
#include <string>
#include <windows.h>
#include <thread>

#define KWIDTH "                                            "
#define VAL_INIT "[*] 正在初始化系统核心组件... ["
#define INTE std::this_thread::sleep_for(std::chrono::milliseconds(200))

const std::chrono::milliseconds KPER_EN =  std::chrono::milliseconds (20);
//英文打字机速度常量
const std::chrono::milliseconds KPER_CN =  std::chrono::milliseconds (10);
//中文打字机速度常量

void text ()
{
    std::cout << "======================================================\n";
    std::cout << "             VALDRIS 皇家内网终端 v2.0                 \n";
    std::this_thread::sleep_for(std::chrono::milliseconds(300));
    std::cout << "          (C) 2026 CorvoWorld Inc. All Rights         \n";
    std::this_thread::sleep_for(std::chrono::milliseconds(100));
    std::cout << "======================================================\n" << "\n";
}

void TypeOut (std::string_view s, std::chrono::milliseconds per)
{
    using namespace std::chrono_literals; 

    for (char c : s) {
        std::cout << c << std::flush;
        std::this_thread::sleep_for (per);
    }
}

void MakeFullScreen() {
    HWND console = GetConsoleWindow(); // 获取控制台窗口句柄
    // 将窗口移动到左上角 (0,0)，并设置宽高为屏幕分辨率
    MoveWindow(console, 0, 0, GetSystemMetrics(SM_CXSCREEN), GetSystemMetrics(SM_CYSCREEN), TRUE);
}