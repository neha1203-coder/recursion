#include <iostream>
#include <vector>
using namespace std;
bool isValid(vector<vector<int>>&grid, int row , int col, int n , int exp_val){
    if(row<0 || col<0 || row>=n || col>=n || grid[row][col] != exp_val){
        return false;
    }
    if(exp_val == n*n - 1){
        return true;
    }
    int ans1 = isValid(grid, row-2, col+1, n, exp_val+1);
    int ans2 = isValid(grid, row-1, col+2, n, exp_val+1);
    int ans3 = isValid(grid, row+1, col+2, n, exp_val+1);
    int ans4 = isValid(grid, row+2, col+1, n, exp_val+1);
    int ans5 = isValid(grid, row+2, col-1, n, exp_val+1);
    int ans6 = isValid(grid, row-1, col-2, n, exp_val+1);
    int ans7 = isValid(grid, row-1, col-2, n, exp_val+1);
    int ans8 = isValid(grid, row-2, col-1, n, exp_val+1);
    return ans1 || ans2 || ans3 || ans4 || ans5 || ans6 || ans7 || ans8;
    
}
bool checkValidGrid(vector<vector<int>>&grid){
    return isValid(grid, 0, 0, grid.size(), 0);
}
int main(){
    vector<vector<int>>grid = {

{0,11,16,5,20},
{17,4,19,10,15},
{12,1,8,21,6},
{3,18,23,14,9},
{24,13,2,7,22}

    };
    cout<<checkValidGrid(grid);

    return 0;
}

// time complexity ------ O(8^n^2)
// space complexity ----- O(n^2)