#include<iostream>
using namespace std;

int peakelement(int arr[],int size){
    int s=0;
    int e=size-1;
    int mid=s+(e-s)/2;
    while(s<e){
        if(arr[mid]>=arr[0]){
            s=mid+1;
        }
        else{
            e=mid;
        }
        mid=s+(e-s)/2;
    }
    return e;
}
int main(){
    int arr1[7]={3,4,7,1,2};
    cout<<peakelement(arr1,7);
}