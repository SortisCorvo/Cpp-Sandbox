#include <iostream>

int main ()
{
    using namespace std;

    long long world = 0;
    long long contry = 0;

    cout << "Enter the world's population: ";
    cin >> world;
    cout << "Enter the population of the US: ";
    cin >> contry;

    float percentage = 0.0;
    percentage = (float)contry / world;

    cout << "The population of the US is " << percentage * 100 << "% of the world population.";

    return 0;
}