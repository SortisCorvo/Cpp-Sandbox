#include <iostream>
#include <chrono>
#include <thread>
#include <windows.h>
#include <vector>
#include "include/Welcome.h"

using namespace std::chrono_literals;

std::vector<char> Rotate = {'|', '\\', '-', '/'};

int main ()
{
    system ("color 0A"); 
    // 把控制台变成黑底绿字
    system ("chcp 65001 > nul");

    MakeFullScreen(); 

    text ();

    INTE;
    
    for (int i = 1; i < 7 * 4; i ++) {
        //加载循环
        //初始化核心组件
        std::cout << VAL_INIT << Rotate[i % 4] << "]" << std::flush;
        std::this_thread::sleep_for(std::chrono::milliseconds(100));
        std::cout << std::flush << "\r";
    };

    std::cout << "\r" << KWIDTH << "\r" << std::flush;
    //清洗控制台

    

    std::cout << "[OK] 验证域账户:";
    TypeOut ("CORVOWORLD\\Aldrich\n", KPER_EN);
    INTE;
    std::cout << "[OK] 挂载组织单位:";
    TypeOut ("Valdris\n", KPER_EN);
    INTE;

    std::cout << "[OK] 同步组策略(GPO)已下发\n";
    INTE;
    
    std::cout << "\n[!] 报告: 检测到最高权限访问。\n";
    INTE;
    
    TypeOut ("> 欢迎回来，朗帝斯的殿下。高塔已准备就绪。\n", KPER_CN);
    std::cout << "======================================================\n";

    std::this_thread::sleep_for(std::chrono::seconds(5));
    return 0;
}