#include <iostream>
#include <string>

int main ()
{
    std::string first_name;
    std::string last_name;

    std::cout << "Enter y our first name: ";
    std::cin >> first_name;

    std::cout << "Enter your last name: ";
    std::cin >> last_name;

    std::string full = first_name + ", " + last_name;
    std::cout << "Here's the information in a single string: " << full;

    return 0;
}