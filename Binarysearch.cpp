#include<iostream>
using namespace std;
int isbinarysearch(int arr[],int size,int key){
    int start=0;
    int end=size-1;

    int mid=start+(end-start)/2;
    while(start<=end){
        if(key==arr[mid]){
            return mid;
        }
        else if(arr[mid]<key){
            start=mid+1;
        }
        else{
            end=mid-1;
        }
        mid=start+(end-start)/2;

    }
    return -1;
}
int main(){
    int arr1[6]={11,22,33,44,55,66};
    int arr2[5]={5,6,7,8,9};
    int evenIndex=isbinarysearch(arr1,6,22);
    cout<<evenIndex<<endl;
    int oddIndex=isbinarysearch(arr2,5,9);
    cout<<oddIndex<<endl;
}