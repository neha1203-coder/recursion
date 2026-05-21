#include <iostream>
#include <vector>
using namespace std;
void getPermutations(vector<int>arr, int idx){
    if(idx == arr.size()){
        for(int val: arr){
            cout<<val<<" ";
        }
        cout<<endl;
        return;
    }
    for(int i= idx; i<arr.size(); i++){
        swap(arr[idx], arr[i]);
        getPermutations(arr, idx+1);
        
    }

}