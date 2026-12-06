#include <iostream>

int main () 
{
    long long n = 0, k = 0;   // n 是烟，k 是烟蒂
    
    std::cin >> n >> k;
    long long total = n;   //总共的烟
    long long remaining = 0;   //剩余的烟蒂
    long long last_remaining = n;   //上一轮循环剩余的烟蒂

    while (1) {
        remaining = 0;

        if ((last_remaining / k) > 0) {
            // 如果可以兑换
            remaining = last_remaining % k;   //剩下的烟蒂
            total = total + (last_remaining / k);   //总共的烟数
            last_remaining = remaining + (last_remaining / k);   //剩下多少烟蒂
        }

        if ((last_remaining / k) <= 0) break;
    }

    std::cout << total;
    return 0;
}