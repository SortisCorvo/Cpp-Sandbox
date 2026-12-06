// 津津的储蓄计划

#include <iostream>
#include <vector>

const int BEGIN = 300;

int main ()
{
    int a = 0;
    std::vector<int> budget;   //每个月要花掉的预算
    int total = 0;   //全部储存起来的钱

    while (std::cin >> a) {
        budget.push_back (a);
    }

    int last_balance = 0;   //上个月的结余
    int balance = 0;   //结余
    bool First_time = true;   //判断是不是第一次

    for (int i = 0; i < 12; i ++) {   // 逐月计算
        balance = 0;
        // 本月剩余 = （上月的剩余 + 每月固定三百元） - 要花掉的预算
        balance = (last_balance + BEGIN) - budget[i];
    
        if (balance < 0) {
            //如果预算不够
            std::cout << -(i + 1);
            return 0;
        }

        //如果足够，先计算够不够整百
        int storage = balance / 100;
        if (storage > 0) {
            //如果足够整百
            total = total + (storage  *  100);   //加入余额
            last_balance = balance - (storage * 100);   //更新上个月的余额
        }

        if (storage == 0) {
            //如果没有整百
            last_balance = balance;   //更新余额
        }
    }

    std::cout << last_balance + total + (total / 5);   //应该用上交整百之后的 last_balance

    return 0;
}