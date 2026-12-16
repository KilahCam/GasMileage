#include <iostream>
using namespace std;

int main()
{
    double gallons, miles, mpg;

    cout << "Enter how many gallons of gas the car holds: ";
    cin >> gallons;

    cout << "Enter how many miles the car can drive on a full tank: ";
    cin >> miles;

    mpg = miles / gallons;

    cout << "The car gets " << mpg << " miles per gallon." << endl;

    return 0;
}