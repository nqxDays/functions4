#include <iostream>
using namespace std;

void checkLuckyNumber(int number) 
{
    if (number < 100000 || number > 999999) 
    {
        cout << "It's not a six-digit number!" << endl;
        return;
    }

    int a1 = number / 100000 % 10;
    int a2 = number / 10000 % 10;
    int a3 = number / 1000 % 10;
    int a4 = number / 100 % 10;
    int a5 = number / 10 % 10;
    int a6 = number % 10;

    int sum1 = a1 + a2 + a3;
    int sum2 = a4 + a5 + a6;

    if (sum1 == sum2)
        cout << "It's a lucky number!" << endl;
    else
        cout << "It's not a lucky number." << endl;
}

int main() 
{
    int n;
    cout << "Enter a six-digit number: ";
    cin >> n;

    checkLuckyNumber(n);

    return 0;
}
