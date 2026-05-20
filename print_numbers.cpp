// #include <iostream>
// using namespace std;
// void printnums(int n){
//     if(n==0)
//     return;
//     printnums(n-1);
//     cout<<n<<" ";
// }
// int main(){
//     printnums(12);
// }


#include <iostream>
using namespace std;
void printNums(int num){
    if(num==1){
        cout<<"1\n";
        return;
    }
    cout<<num<<" "; 
    printNums(num-1);
}
int main(){
    printNums(20);
}