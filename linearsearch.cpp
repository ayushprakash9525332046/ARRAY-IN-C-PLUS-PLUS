#include <iostream>
using namespace std;
bool searching(int arr[], int size, int key)
{
    for (int i = 0; i < size; i++)
    {
        if (arr[i] == key)
        {
            return 1;
        }
    }
    return 0;
}
int main()
{
    int arr[9] = {1, 2, 34, 5, 4, 6, 7, 8, 9};
    int key;
    cout << "Enter the search key";
    cin >> key;
    if (searching(arr, 9, key))
    {
        cout << "key is present";
    }
    else
    {
        cout << "key is not present";
    }
}