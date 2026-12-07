#include <iostream>
#include <array>

int main ()
{
    std::array<int, 3> a;

    std::cout << "1: ";
    std::cin >> a[0];

    std::cout << "2: ";
    std::cin >> a[1];

    std::cout << "3: ";
    std::cin >> a[2];

    std::cout << "\n" << ((float)(a[0] + a[1] + a[2]) / 3);

    return 0;
}