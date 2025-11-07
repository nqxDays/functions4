#include <iostream>
using namespace std;

int main() 
{
    int a, b;
    cout << "Enter two numbers: ";
    cin >> a >> b;

    int sum = 0;

    if (a > b) 
    {
        int temp = a;
        a = b;
        b = temp;
    }

    for (int i = a; i <= b; i++) 
    {
        sum += i;
    }

    cout << "The sum of the numbers between them: " << sum << endl;

    return 0;
}