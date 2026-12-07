#include <iostream>
#include <string>

struct CandyBar {
    std::string brand;
    float weight;
    int calorie;
};

int main ()
{
    CandyBar* ip = new CandyBar;
    *ip = {"candy1", 12.2, 4};
    std::cout << ip -> brand << ' ' << ip -> weight << ' ' << ip -> calorie << std::endl;
    delete ip;

    ip = new CandyBar;
    *ip =  {"candy2", 12.4, 13};
    std::cout << ip -> brand << ' ' << ip -> weight << ' ' << ip -> calorie << std::endl;
    delete ip;

    ip = new CandyBar;
    *ip =  {"candy3", 17.5, 24};
    std::cout << ip -> brand << ' ' << ip -> weight << ' ' << ip -> calorie << std::endl;
    delete ip;

    return 0;
}