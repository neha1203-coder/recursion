#include <iostream>
using namespace std;
int fib(int n){
    if(n == 0 || n == 1)
    return n;
    return fib(n-1) + fib(n-2);
}
int main(){
    cout<<"required fibonacci  term is : "<<fib(6);
}

// time complexity = O(2^n)
// space complexity = O(n)






// #include <iostream>
// using namespace std;
// int main(){
//     int n;
//     cout<<"enter a number: ";
//     cin>>n;
//     int first = 0, second = 1, next;
//     if(n == 0){
//         cout<<first;
//     }
//     else if(n == 1){
//         cout << second;
//     }
//     else{
//         for(int i = 0; i<= n; i++){
//             next = first + second;
//             first = second;
//             second = next;
//         }
//         cout << second;
//     }
// }


// #include <iostream>
// using namespace std;
// int main(){
//     int n;
//     cout<<"enter a number: ";
//     cin>>n;
//     int first = 0, second = 1, next;
//     for(int i = 0; i<=n; i++){
//         cout<<first<<" ";
//         next = first + second;
//         first = second;
//         second = next;
//     }
//     return 0;
// }

// time complexity = O(n)
// space complexity = O(1)