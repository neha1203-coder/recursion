#include <iostream>
#include <vector>
#include <set>
using namespace std;
set<vector<int>>s;
void getAllCombinations(vector<int>&arr, int idx, int tar, vector<vector<int>>&ans, vector<int>&combin){
    if(tar == 0){
        if(s.find(combin) == s.end()){
        ans.push_back(combin);
        s.insert(combin);
    }
    return;
   }
    if(idx == arr.size() || tar<0){
        return;
    }
    
   combin.push_back(arr[idx]);
   getAllCombinations(arr, idx+1, tar-arr[idx], ans, combin);  // single
   getAllCombinations(arr, idx, tar-arr[idx], ans, combin);    // multiple
   combin.pop_back();
   getAllCombinations(arr, idx+1, tar, ans, combin);       // exclusion
}
vector<vector<int>> combinationSum(vector<int>& candidates, int target){
    vector<vector<int>> ans;
    vector<int> combin;
    getAllCombinations(candidates, 0, target, ans, combin);
    return ans;
}

int main(){
    vector<int> arr = {2,3,6,7};
    int target = 7;
    vector<vector<int>> ans = combinationSum(arr, target);
    for(auto v: ans){
        for(int x : v){
            cout<<x<<" ";
        }
        cout<<endl;
    }
    
    return 0;
}