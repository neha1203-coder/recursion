#include <iostream>
#include <vector>
using namespace std;
void allSubsets(vector<int>&arr, vector<int>&ans, int i){
    if(i == arr.size()){
        for(int val : ans){
            cout<<val<<" ";
            
        }
        cout<<endl;
        return;
    }
    ans.push_back(arr[i]);
    allSubsets(arr, ans, i+1);
    ans.pop_back();
    int idx = i+1;
    while(idx<arr.size() && arr[idx] == arr[idx-1] ){
        idx++;
    }
    allSubsets(arr, ans, idx);
}
int main(){
    vector<int>arr = {1,2,2};
    vector<int>ans;
    allSubsets(arr, ans, 0);
    return 0;
}

// time complexity ---- O(n*2^n)
// space complexity ---- O(n)