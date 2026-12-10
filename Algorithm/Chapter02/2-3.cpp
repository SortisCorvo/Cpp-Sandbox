#include <iostream>

int main ()
{
    int n = 0;
    std::cin >> n;

    int l = 0;

    std::cout << '\n';

    for (int i = n; i > 0; i --) {
        int a = 1 + ((i - 1) * 2);

        for (int s = 0; s < l; s ++) {
                std::cout << ' ';
        }
    
        for (int b = 0; b < a; b ++) {
            std::cout << "#";
        }

        for (int s = 0; s < l; s ++) {
                std::cout << ' ';
        }

        std::cout << '\n';

        l ++;
    }

    return 0;
}