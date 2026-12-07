#include <iostream>
#include <string>

struct pizza 
{
    std::string name;
    int diameter;
    int weight;
};

int main ()
{
    pizza a;
    std::cout << "Name: ";
    std::cin >> a.name;
    
    std::cout << "Long: ";
    std::cin >> a.diameter;

    std::cout << "Weight: ";
    std::cin >> a.weight;

    std::cout << a.name << ' ' << a.diameter << ' ' << a.weight;

    return 0;
}
