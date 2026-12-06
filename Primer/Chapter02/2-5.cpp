#include <iostream>
using namespace std;
float conversion (int n);

int main ()
{
    cout << "Please enter a Celsius value: ";
    int Clelsius = 0;
    cin >> Clelsius;
    cout << Clelsius << " degrees Clelsius is " << conversion (Clelsius)
         << " degrees Fahrenheit" << endl;
}

float conversion (int n)
{
    return n * 1.8 + 32.0;
}