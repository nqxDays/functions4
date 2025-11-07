#include <iostream>
using namespace std;

// Функція для лінійного пошуку
int linearSearch(int arr[], int size, int key) 
{
    for (int i = 0; i < size; i++) 
    {
        if (arr[i] == key)
            return i; 
    }
    return -1; 
}

int main() 
{
    int n;
    cout << "Enter the number of elements in the array: ";
    cin >> n;

    int arr[100]; 

    cout << "Enter the elements of the array:\n";
    for (int i = 0; i < n; i++) 
    {
        cin >> arr[i];
    }

    int key;
    cout << "Enter the number you are looking for: ";
    cin >> key;

    int index = linearSearch(arr, n, key);

    if (index != -1)
        cout << "Element found at position " << index << endl;
    else
        cout << "Element not found." << endl;

    return 0;
}
