#include<iostream>
using namespace std;
void update(int arr[],int size){
    arr[0]=456;
    cout<<"printing inside function"<<endl;
    for(int i=0;i<3;i++){
        cout<<arr[i]<<" "<<endl;
    }
}
int main(){
    int arr[3]={1,2,3};
    update(arr,3);
    cout<<"Printing in main function"<<endl;
    for(int i=0;i<3;i++){
        cout<<arr[i]<<" "<<endl;
    }

}