#include <iostream>
#include <vector>
using namespace std;
void printSubsets(vector<int> &arr, vector<int> &ans, int i){
    if(i==arr.size()){
        for(int val : ans){
            cout << val << " ";
        }
        cout<<endl;
        return;

    }
    ans.push_back(arr[i]);
    printSubsets(arr, ans, i+1 );
    ans.pop_back();
    printSubsets(arr, ans, i+1);
}
int main(){
    vector<int> arr = {1,2,3};
    vector<int> ans;
    printSubsets(arr, ans, 0);
    return 0;
}


// time complexity ---- O(n * 2^n)
// space complexity ---- O(n)




// #include <iostream>
// #include <vector>
// using namespace std;
// void printSubset(vector<int>arr){
//     int n = arr.size();
//     int total = 1 << n;  // 2^n subset
//     for(int i = 0; i<= total; i++){
//         cout<<"{";
//         for(int j = 0; j<n; j++){
//             if(i&(1<<j)){
//                 cout<<arr[j]<<" ";
//             }
//         }
//         cout<<"}"<<endl;
//     }
// }
// int main(){
//     vector<int>arr = {1,2,3};
//     printSubset(arr);
//     return 0;
// }

//time complexity --- O(n*2^n)
// space complexity --- O(1)