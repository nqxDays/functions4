#include <iostream>
using namespace std;

double power(double base, int exponent) 
{
    double result = 1;


    if (exponent > 0) 
    {
        for (int i = 0; i < exponent; i++) {
            result *= base;
        }
    }
   
    else if (exponent < 0) 
    {
        for (int i = 0; i < -exponent; i++) 
        {
            result *= base;
        }
        result = 1 / result;
    }

    else 
    {
        result = 1;
    }

    return result;
}

int main() 
{
    double base;
    int exponent;

    cout << "Enter the base of the power: ";
    cin >> base;
    cout << "Enter the exponent: ";
    cin >> exponent;

    cout << "Result: " << power(base, exponent) << endl;

    return 0;
}
