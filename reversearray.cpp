// #include<iostream>
// using namespace std;
// void reverse(int arr[],int n){
//     int start=0;
//     int end=n-1;
//     while(start<=end){
//         swap(arr[start],arr[end]);
//         start++;
//         end--;
//     }
// }
// void printArray(int arr[],int size){
//     for(int i=0;i<size;i++){
//         cout<<arr[i]<<" ";
//     }
//     cout<<endl;
// }
// int main(){
//     int arr[5]={1,2,3,4,5};
//     int arr1[6]={8,67,85,23,34,65};

//     reverse(arr,5);
//     reverse(arr1,6);

//     printArray(arr,5);
//     printArray(arr1,6);
// }






#include<iostream>
#include<vector>
using namespace std;
vector<int>reverse(vector<int> v){
    int s=0,e=v.size()-1;
    while(s<=e){
        swap(v[s],v[e]);
        s++;
        e--;
    }
    return v;
}
void print(vector<int> v){
    for(int i=0;i<v.size();i++){
        cout<<v[i]<<" ";

    }
    cout<<endl;
}



int main(){
    vector<int> v;
    v.push_back(67);
    v.push_back(35);
    v.push_back(25);
    v.push_back(15);
    v.push_back(5);

    vector<int>ans=reverse(v);
    print(ans);
}