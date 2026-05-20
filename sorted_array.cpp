// #include <iostream>
// #include <vector>
// using namespace std;
// bool issorted(vector<int> arr, int n){
//     if(n == 0 || n == 1)
//     return true;

//     return arr[n-1] > arr[n-2] && issorted(arr, n-1);
// }
// int main(){
//     vector<int> arr = {1,3,5,3,4};
//     cout<< issorted(arr, arr.size());

// }

// time complexity = O(n)
// space complexity = O(n)


#include <iostream>
#include <vector>
using namespace std;
bool isSorted(vector<int> arr, int n){
    for(int i = 1; i<=n-1; i++){
        if(arr[i] < arr[i-1]){
            return false;
        }
        
    }
    return true;
}
int main(){
    vector<int>arr = {1,2,3,4,5};
    cout<< isSorted(arr, arr.size());
    
}

// time complexity = O(n)
// space complexity = O(1)
