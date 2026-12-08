// 小鱼的游泳时间

#include <iostream>

int main ()
{
    int hour1, min1, hour2, min2;
    std::cin >> hour1 >> min1 >> hour2 >> min2;

    int hour = hour2 - hour1 - 1;
    int min = (60 - min1) + min2;

    if (min >= 60) {
        hour = hour + (min / 60);
        min = min - (60 * (min / 60));
    }

    std::cout << hour << ' ' << min;

    return 0;
}