// #include<iostream>
// using namespace std;
// void printArray(int arr[],int size){
//     for(int i=0;i<size;i++){
//         cout<<arr[i]<<" "<<endl;
//     }
// }
// void sortedArray(int arr[],int n){
//     int left=0,right=n-1;
//     while(left<right){
//         while(arr[left]==0 && left<right){
//             left++;
//         }
//         while(arr[right]==1 && left<right){
//             right--;    
//         }
//         if(left<right){
//             swap(arr[left],arr[right]);
//             left++;
//             right--;
//         }
//     }
// }
// int main(){
//     int arr[7]={0,1,0,1,0,1,0};
//     sortedArray(arr,7);
//     printArray(arr,7);
// }




#include<iostream>
using namespace std;
void printArray(int arr[],int size){
        for(int i=0;i<size;i++){
            cout<<arr[i]<<" ";
        }
    }

void sortedArray(int arr[],int size){
    int low=0,mid=0,heigh=size-1;
    while(low<=heigh){
        if(arr[mid]==0){
            swap(arr[low],arr[mid]);
            ++low;
            ++mid;
        }
        else if(arr[mid]==2){
            ++mid;
            
        }
        else if (arr[mid]==1){
            swap(arr[mid],arr[heigh]);
            
            --heigh;
        }
    }
}
int main(){
    int arr[9]={2,2,2,0,1,0,1,0,1};
    sortedArray(arr,9);
    printArray(arr,9);
}

