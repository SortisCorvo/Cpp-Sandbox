#include <iostream>

int main ()
{
    using namespace std;

    float length = 0.0;
    float amount = 0.0;
    float average = 0.0;

    cout << "Please enter your driving mileage (miles): ";
    cin >> length;
    cout << "Please enter the amount of gasoline used (gallons): ";
    cin >> amount;

    average = length / amount;

    cout << "Fuel consumption per gallon mileage is " << average;

    return 0;
}
