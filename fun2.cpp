#include <iostream>
using namespace std;

int main() 
{
    int a, b;
    cout << "Enter the start and end of the interval: ";
    cin >> a >> b;

    cout << "Perfect numbers in this interval: ";

    bool found = false;

    for (int n = a; n <= b; n++) 
    {
        int sum = 0;

        for (int i = 1; i <= n / 2; i++) 
        {
            if (n % i == 0) sum += i;
        }

        if (sum == n && n != 0) 
        {
            cout << n << " ";
            found = true;
        }
    }


    cout << endl;
    return 0;
}
