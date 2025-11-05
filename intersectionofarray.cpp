#include<iostream>
#include<vector>
using namespace std;
vector<int> arrayintersection(vector<int> &arr1,vector<int>&arr2){
         vector<int>ans;
        for(int i=0;i<arr1.size();i++){
            int element=arr1[i];
            for(int j=0;j<arr2.size();j++){
                if(element==arr2[j]){
                    ans.push_back(element);
                    arr2[j]=-1;
                    break;
                }
            }
        }
        return ans;
        
}
int main(){
    // int ar1[6]={1,2,3,4,5,6};
    // int ar2[5]={1,2,3,4,5};
    vector<int>ver1;
    int size;
    cout<<"Enter the size of the array";
    cin>>size;
    int ele;
    for(int i=0;i<size;i++){
        cout<<"Enter the element of array which you want to insert";
        cin>>ele;
        ver1.push_back(ele);
    }
    vector<int>ver2;
    int size2;
    cout<<"Enter the size of the array";
    cin>>size2;
    int elem;
    for(int i=0;i<size2;i++){
        cout<<"Enter the element of array which you want to insert";
        cin>>elem;
        ver2.push_back(elem);
    }
    cout<<arrayintersection(ver1,ver2);

}