#include <iostream>
#include <vector>
#include <string>
using namespace std;
int gcd(int a, int b){
    while(b!=0){
        int temp = b;
        b=a%b;
        a=temp;
    }
    return a;
}
vector<string>simplifiedFractions(int n){
    vector<string>ans;
    for(int deno=2; deno<n; deno++){
        for(int nume=1; nume<deno; nume++){
            if(gcd(nume, deno)==1){
                string fraction= to_string(nume)+"/"+to_string(deno);
                ans.push_back(fraction);
            }
        }
    }
    return ans;
}
int main(){
    int n ;
    cout<<"enter a number : ";
    cin>>n;
    vector<string>result = simplifiedFractions(n);
    for(string x : result){
        cout<<x<<" ";
    }
    return 0;
}