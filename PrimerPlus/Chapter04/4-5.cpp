#include <iostream>
#include <string>

struct CandyBar {
    std::string brand;
    float weight;
    int calorie;
};

int main ()
{
    CandyBar snack = {"Mocha Munch", 2.3, 350};

    std::cout << snack.brand << ' ' << snack.weight << ' ' << snack.calorie;

    return 0;
}
