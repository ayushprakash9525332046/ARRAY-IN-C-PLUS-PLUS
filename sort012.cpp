#include<iostream>
using namespace std;
void printArray(int arr[],int size){
    for(int i=0;i<size;i++){
        cout<<arr[i]<<" ";
    }
}
void sortedArray(int arr[],int n){
    int left=0,right=n-1;
    while(left<=right){
        if(arr[left]==0){
            // swap(arr[left],arr[right]);
            ++left;

        }
        if(arr[left]==1){
            swap(arr[left],arr[right]);
            ++left;
            --right;
        }

        
    }
}
int main(){
        int arr[7]={0,1,0,1,0,1,0};
    sortedArray(arr,7);
    printArray(arr,7);
}