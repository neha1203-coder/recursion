#include <iostream>
#include <vector>
#include <climits>
using namespace std;
int solve(vector<int>&coins, int amount){
    if(amount == 0)
    return 0;
    if(amount < 0)
    return INT_MAX;
    int mini = INT_MAX;
    for(int i=0; i<coins.size(); i++){
        int ans = solve(coins, amount-coins[i]);
        if(ans != INT_MAX){
            mini = min(mini, ans+1);
        }
    }
    return mini;
}
int coinChange(vector<int>&coins, int amount){
    int ans = solve(coins, amount);
    if(ans == INT_MAX)
    return -1;
    return ans;
}
int main(){
    int n;
    cout<<"enter no of coins:";
    cin>>n;
    vector<int>coins(n);
    cout<<"enter coins value: \n";
    for(int i=0; i<n; i++)
    cin>>coins[i];
    int amount;
    cout<<"enter amount: ";
    cin>>amount;
    cout<<"minimum coins = "<<coinChange(coins, amount);
    return 0;
}