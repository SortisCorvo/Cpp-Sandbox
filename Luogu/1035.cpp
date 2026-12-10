// 级数求和
#include <iostream>

int main ()
{
    int k = 0;
    std::cin >> k;

    int n = 1;
    double a = 1.0;

    while (a <= k) {
        n ++;
        a = a + (1.0 / n);
    }

    std::cout << n;
    return 0;
}