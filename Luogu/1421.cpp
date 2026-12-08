// 小玉买文具
#include <iostream>

int main ()
{
    long long a;
    int b;
    std::cin >> a >> b;

    int all = (a * 10) + b;
    int pen = all / 19;

    std::cout << pen;

    return 0;
}