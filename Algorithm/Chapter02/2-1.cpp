#include <iostream>

int main ()
{
    int n = 100;

    while (n < 999) {
        int a = 0, b = 0, c = 0;

        a = n / 100;
        b = (n - (a * 100)) / 10;
        c = (n - (a * 100) - (b * 10));

        int all = (a * a * a) + (b * b * b) + (c * c * c);
        if (all == n) std::cout << n << '\n';

        n ++;
    }

    return 0;
}