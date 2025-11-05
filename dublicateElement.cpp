#include<iostream>
using namespace std;
int dublicate(int arr[],int size){
    int ans=0;
    for(int i=0;i<size;i++){
        ans=ans^arr[i];
    }
    for(int i=1;i<size;i++){
        ans=ans^i;
    }
    return ans;
}
int main(){
    int arr[5]={3,2,3,4,1};
    cout<<dublicate(arr,5);

}