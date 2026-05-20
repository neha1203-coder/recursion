// #include <iostream>
// using namespace std;
// int sum(int n){
//     if(n==0)       // base case
//     return 0;
//     return n + sum(n-1);
    
// }
// int main(){
//     cout << sum(6);
//     return 0;
// }


// #include <iostream>
// using namespace std;
// int sum(int n){
//     if(n==1)      // base case
//     return 1;
//     return n + sum(n-1);
    
    
// }
// int main(){
//     cout<< sum(6)<<endl;
//     return 0;
// }

// time complexity = O(n)
// space complexity = O(n)

#include <iostream>
using namespace std;
int sum(int n){
    int total = 0;
    for(int i = 0; i<=n; i++){
        total += i;
    }
    return total;

}
int main(){
    cout<<"sum :"<<sum(6);
}

// time complexity = O(n)
// space complexity = O(1)

//   stack overflow
// #include <iostream>
// using namespace std;
// void fun(int n){
//     fun(n);


// }
// int main(){
//     fun(9);
// }