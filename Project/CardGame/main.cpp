#include <iostream>
#include <fstream>
#include <sstream>
#include <map>
#include <string>
#include "ksa_parser.h"

int main ()
{
    std::string Account;   //用户名存入
    std::string Password;   //密码存入
    
    std::system ("chcp 65001");   //设置中文

    std::map<std::string, std::string> Save;   //创建一个盒子

    std::cout << "欢迎游玩\n" << "请创建你的账号\n" << "用户名:";

    //创造map类型
    std::map<std::string, std::string> User;
    std::cin >> Account;
    User["Account"] = Account;
    SaveToFile ("Save.ksa", User);

    std::cout << "请创建你的密码\n" << "密码:";
    std::map<std::string, std::string> Pass;
    std::cin >> Password;
    Pass["Password"] = Password;
    SaveToFile ("Save.ksa", Pass);

    //调用解析函数
    Save = Parser ("Save.ksa");
    //测试打印
    for (const auto &p : Save) {
        std::cout << p.first << "=" << p.second << '\n';
    }

    return 0;
}
