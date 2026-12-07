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
    pizza* ip = new pizza;

    std::cout << "Name: ";
    std::cin >> ip -> name;
    
    std::cout << "Long: ";
    std::cin >> ip -> diameter;

    std::cout << "Weight: ";
    std::cin >> ip -> weight;

    std::cout << ip -> name << ' ' << ip -> diameter << ' ' << ip -> weight;

    delete ip;

    return 0;
}