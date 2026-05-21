#include <iostream>
#include <vector>
using namespace std;
void getPermutations(vector<int>arr, int idx){
    if(idx == arr.size()){
        for(int val : arr){
            cout<<val<<" ";
        }
        cout<<endl;
        return;
    }
    for(int i = idx; i<arr.size(); i++){
        swap(arr[idx], arr[i]);
        getPermutations(arr, idx+1);
        swap(arr[idx], arr[i]);

    }
}
int main(){
    vector<int>arr = {1,2,3};
    getPermutations(arr, 0); 
    return 0;
}