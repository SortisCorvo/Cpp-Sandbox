#include <iostream>
const int foot_inch = 12;

int main () 
{
    using namespace std;
    cout << "Please enter your height(inch):______\b\b\b\b\b\b";
    int height = 0;
    cin >> height;
    int foot = height / foot_inch;
    cout << "\nYour height is " << foot << " foot." << endl;
    cout << "Your height is " << height << " inch." << endl;
    return 0;
}