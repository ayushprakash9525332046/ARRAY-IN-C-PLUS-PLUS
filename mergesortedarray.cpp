// Sorted array
// #include <iostream>
// using namespace std;
// void merge(int arr1[], int n, int arr2[], int m, int arr3[])
// {
//     int i = 0, j = 0;
//     int k = 0;
//     while (i < n && j < m)
//     {
//         if (arr1[i] < arr2[j])
//         {
//             arr3[k] = arr1[i];
//             k++;
//             i++;
//         }
//         else
//         {
//             arr3[k] = arr2[j];
//             k++;
//             j++;
//         }
//     }
    // while (i < n)
    // {
    //     arr3[k] = arr1[i];
    //     k++;
    //     i++;
    // }
    // while (j < m)
    // {
    //     arr3[k] = arr2[j];
    //     k++;
    //     j++;
    // }
// }
// void print(int arr3[], int size)
// {
//     for (int i = 0; i < size; i++)
//     {
//         cout << arr3[i] << " ";
//     }
//     cout << endl;
// }
// int main()
// {
//     int arr1[6] = {1, 3, 4, 6, 7, 9};
//     int arr2[4] = {2, 5, 8, 10};
//     int arr3[10] = {0};
//     merge(arr1, 6, arr2, 4, arr3);
//     print(arr3, 10);
// }


#include <iostream>
using namespace std;
void merge(int arr1[], int n, int arr2[], int m)
{
    int i = 0, j = 0;
     
    while (i < n && j < m)
    {
        if (arr1[i] < arr2[j])
        {
            arr1[i] = arr1[i];
                                                      
            i++;
            
        }
        else
        {
            arr1[i] = arr2[j];
            i++;
            j++;
        }
    }
    
}
void print(int arr3[], int size)
{
    for (int i = 0; i < size; i++)
    {
        cout << arr3[i] << " ";
    }
    cout << endl;
}
int main()
{
    int arr1[6] = {1, 3, 4, 0,0,0};
    int arr2[3] = {2, 5, 8};
   
    merge(arr1, 6, arr2, 3);
    print(arr1, 6);
}