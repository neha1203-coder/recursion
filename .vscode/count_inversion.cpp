#include <iostream>
#include <vector>
using namespace std;
int merge(vector<int>&arr, int st, int mid, int end){
    vector<int> temp;
    int i = st;
    int j = mid+1;
    int inversion_count = 0;
    while(i<=mid && j<=end){
        if(arr[i]<=arr[j]){
            temp.push_back(arr[i]);
            i++;
        }
        else{
            temp.push_back(arr[j]);
            inversion_count += (mid-i+1);
            j++;
        }
        

    }
    while(i<=mid){
        temp.push_back(arr[i]);
        i++;
    }
    while(j<=end){
        temp.push_back(arr[j]);
        j++;
    }
    for(int k=0; k<temp.size(); k++){
        arr[st+k] = temp[k];
    }
    return inversion_count;
}
int mergeSort(vector<int>&arr, int st, int end){
    if(st>=end){
        return 0;
    }
    int mid = st + (end-st)/2;
    int leftcount = mergeSort(arr, st, mid);
    int rightcount = mergeSort(arr, mid+1, end);
    int mergecount = merge(arr, st,mid, end);
    return leftcount + rightcount + mergecount;

}
int main(){
    vector<int> arr = {6,3,5,2,7};
    int n = arr.size();
    int ans = mergeSort(arr, 0, n-1);
    cout<<"count inversion: " << ans;
    return 0;
}

// time complexity ---- O(nlogn)
// time complexity ---- O(n)



// #include <iostream>
// #include <vector>
// using namespace std;
// int main(){
//     int count_inversion = 0;
//     vector<int>arr = {6,3,5,2,7};
//     for(int i = 0; i< arr.size(); i++){
//         for(int j = i+1; j<arr.size(); j++){
//             if(arr[i]>arr[j]){
//                 count_inversion++;
//             }
//         }

//     }
//     cout<<"totol count inversion is : "<<count_inversion;
//     return 0;

// }

