#include <iostream>
#include <vector>
using namespace std;
int bs(vector<int>arr, int target, int start, int end){
    if(start<=end){
        int mid = start + (end - start) / 2;
        if(arr[mid] == target){
            return mid;
        }
        else if(arr[mid] < target){
            return bs(arr, target, mid+1, end);
        }
        else{
            return bs(arr, target, start, mid - 1);
        }
    }
    return -1;

}
int main(){
    vector<int>arr = {1,2,3,4,5,6,7,8,9};
    int target = 6;
    int start = 0;
    int end = arr.size() - 1;
    int result = bs(arr, target, start, end);
    if(result != -1){
        cout<<"element found at index: "<<result;
    }
    else{
        cout<<"element not found";
    }
    return 0;
}


// time complexity --- O(log n)
// space complexity --- O(log n)



// #include <iostream>
// #include <vector>
// using namespace std;
// int bs(vector<int>arr, int target){
//     int start = 0;
//     int end = arr.size() - 1;
//     while(start <= end){
//         int mid = start + (end - start) /2;
//         if(arr[mid] == target){
//             return mid;
//         }
//         else if(arr[mid] < target){
//             start = mid + 1;
//         }
//         else {
//             end = mid - 1;
//         }
//     }
//     return -1;
// }
// int main(){
//     vector<int> arr = {1,2,3,4,5,6,7,8,9};
//     int target = 6;
//     int result = bs(arr, target);
//     if(result != -1){
//         cout<<"element found at index : "<< result;
//     }
//     else{
//         cout<< "element is not found.";
//     }
//     return 0;
// }

//time complexity = O(logn)
// space complexity = O(0)