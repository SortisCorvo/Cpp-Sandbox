#include <iostream>

const float gallon_l = 3.785;

int main ()
{
    using namespace std;

    int mpg = 0;
    cout << "Please enter the fuel consumption (amount of gasoline per 100 kilometers): ";
    cin >> mpg;

    float gallon = mpg / gallon_l;

    cout << "\nAmerican writing style is: 62.14im/" << gallon << endl;

    return 0;
}