#include <iostream>
using namespace std;

int binarySearch(int arr[], int size, int key) 
{
    int left = 0;
    int right = size - 1;

    while (left <= right) 
    {
        int mid = (left + right) / 2; 

        if (arr[mid] == key)
            return mid; 
        else if (arr[mid] < key)
            left = mid + 1; 
        else
            right = mid - 1; 
    }

    return -1; 
}

int main() 
{
    int n;
    cout << "Enter the number of elements in the array: ";
    cin >> n;

    int arr[100];

    cout << "Enter the sorted elements of the array:\n";
    for (int i = 0; i < n; i++) 
    {
        cin >> arr[i];
    }

    int key;
    cout << "Enter the number you are looking for: ";
    cin >> key;

    int index = binarySearch(arr, n, key);

    if (index != -1)
        cout << "Element found at position " << index << endl;
    else
        cout << "Element not found." << endl;

    return 0;
}
