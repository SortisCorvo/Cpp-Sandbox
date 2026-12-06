#include <iostream>

int main () {
    int a = 0,b = 0;

    std::cout << "Plase:" <<std::endl;
    std::cin >> a >> b;

    while (b < a) {
        b ++;
        std::cout << b << std::endl;
    }
    while (b > a) {
        a ++;
        std::cout << a << std::endl;
    }
    return 0;
}