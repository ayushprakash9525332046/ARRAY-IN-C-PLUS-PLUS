// #include<iostream>
// #include<vector>
// #include<utility>
// using namespace std;
// vector<pair<int,int>> pairsum(vector<int>&arr,int s){
//     vector<vector<int>> ans;
//     for(int i=0;i<arr.size();i++){
//         for(int j=i+1;j<arr.size();j++){
//             if(arr[i]+arr[j]==s){
//                 vector<int> temp;
//                 temp.push_back(max(arr[i],arr[j]));
//                 temp.push_back(min(arr[i],arr[j]));
//                 ans.push_back(temp);
//             }
//         }
//     }
//     return ans;
// }
// int main(){
//     vector<int> arr={1,2,3,4,5,6};
//     int target=9;

    
// }



#include <iostream>
#include <vector>
#include <utility> 
using namespace std;  // for std::pair

// Function to find all pairs that sum up to the target
vector<pair<int, int>> pairSum(const std::vector<int>& nums, int target) {
    vector<pair<int, int>> result;

    int n = nums.size();
    for (int i = 0; i < n; ++i) {
        for (int j = i + 1; j < n; ++j) {
            if (nums[i] + nums[j] == target) {
                result.push_back({nums[i], nums[j]});
            }
        }
    }

    return result;
}

int main() {
    vector<int> numbers = {2, 4, 3, 5, 7, -1, 0, 6};
    int target = 6;

    vector<pair<int, int>> pairs = pairSum(numbers, target);

    cout << "Pairs with sum " << target << ":\n";
    for (const auto& p : pairs) {
        cout << "(" << p.first << ", " << p.second << ")\n";
    }

    return 0;
}
