#include <iostream>
#include <cstring>

int main ()
{
    const int SIZE = 20;
    char first_name[SIZE + 1];
    char last_name[SIZE + 1];
    char full[SIZE + 2];

    std::cout << "Enter your first name: ";
    std::cin >> first_name;

    std::cout << "Enter your last name: ";
    std::cin >> last_name;

    strcpy (full, first_name);
    strcat (full, ", ");
    strcat (full, last_name);

    std::cout << "Here's the information in a single string: " << full;

    return 0;
}