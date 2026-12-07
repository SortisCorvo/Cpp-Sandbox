#include <iostream>
#include <vector>

int main ()
{
    char first_name[21];
    std::cout << "What is your first name? ";
    std::cin.getline (first_name, 20);

    char last_name[21];
    std::cout << "What is your last name? ";
    std::cin.getline (last_name, 20);

    char grade;
    std::cout << "What letter grade do you deserve? ";
    std::cin >> grade;
    // char 本身是一个 小整数 类型，这里 char 拿到的已经是字符的编号了

    int age = 0;
    std::cout << "What is your age? ";
    std::cin >> age;

    char full[42];
    strcpy (full, last_name);
    strcat (full, ", ");
    strcat (full, first_name);

    char g = grade + 1;

    std::cout << "Name: " << full << std::endl;
    std::cout << "Grade: " << g << std::endl;
    std::cout << "Age: " << age << std::endl;

    return 0;

}