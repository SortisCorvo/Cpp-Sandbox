#include <iostream>
#include <string>

struct CandyBar {
    std::string brand;
    float weight;
    int calorie;
};

int main ()
{
    CandyBar candys[3];
    candys[0] = {"candy1", 12.2, 4};
    candys[1] = {"candy2", 12.4, 13};
    candys[2] = {"candy3", 17.5, 24};

    std::cout << candys[0].brand << ' ' << candys[0].weight << ' ' << candys[0].calorie << std::endl;
    std::cout << candys[1].brand << ' ' << candys[1].weight << ' ' << candys[1].calorie << std::endl;
    std::cout << candys[2].brand << ' ' << candys[2].weight << ' ' << candys[2].calorie << std::endl;

    return 0;
}