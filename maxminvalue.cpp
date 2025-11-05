#include<iostream>
using namespace std;
int getmax(int arr[],int size){
    int max=INT32_MIN;
    for(int i=0;i<size;i++){
        if(arr[i]>max){
            max=arr[i];
        }
    }
    return max;
}
int getmin(int arr[],int size){
    int min=INT32_MAX;
    for(int i=0;i<size;i++){
        if(arr[i]<min){
            min=arr[i];
        }
    }
    return min;
}
int main(){
    int arr[5];
    for(int i=0;i<5;i++){
        cin>>arr[i];
    }
    cout<<"The maximum number of the array is "<<getmax(arr,5)<<endl;
    cout<<"The minimum number of the array is "<<getmin(arr,5)<<endl;
}