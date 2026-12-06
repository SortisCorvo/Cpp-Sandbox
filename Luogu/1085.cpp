// 不高兴的津津

#include <iostream>
#include <vector>

int main ()
{
    std::vector<int> sums;
    int a, b;

    while (std::cin >> a >> b) {
        sums.push_back (a + b);
    }

    int win = 0;   //记录最不高兴的日期
    int now = sums[0];   //记录最大的时间（默认是第一天）

    for (int i = 0; i < 6; i ++) {
        if (sums[i] > now) {
            //如果有更大的数
            win = i;   //更新最大的日期
            now = sums[i];   //更新最大的时间
        }
    }

    //判断有没有不高兴
    if (now > 8) {
        std::cout << win + 1;   //返回最不高兴的天数，应该加 1，因为数组从 0 开始，但是天数从 1 开始
    } else {
        std::cout << 0;
    }

    return 0;
}