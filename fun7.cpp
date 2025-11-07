#include <iostream>
using namespace std;

int binaryToDecimal(int binary) 
{
    int decimal = 0;
    int base = 1; 

    while (binary > 0) 
    {
        int lastDigit = binary % 10; 
        decimal += lastDigit * base;
        base *= 2;
        binary /= 10;
    }

    return decimal;
}

int main() 
{
    int binary;
    cout << "Enter a binary number (no more than 9 digits): ";
    cin >> binary;

    cout << "In the decimal system: " << binaryToDecimal(binary) << endl;

    return 0;
}
