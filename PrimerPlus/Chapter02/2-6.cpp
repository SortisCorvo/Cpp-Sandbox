#include <iostream>
using namespace std;

double conversion (float n);

int main ()
{
    float lightyear;
    cout << "Enter the number of light years: ";
    cin >> lightyear;
    cout << lightyear << " light years = "
         << conversion (lightyear) << " astronomical units.";
}

double conversion (float n)
{
    return n * 63240;
}