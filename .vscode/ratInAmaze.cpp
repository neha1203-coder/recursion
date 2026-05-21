#include <iostream>
#include <vector>
using namespace std;
void helper(vector<vector<int>>&mat, int row, int col, string path, vector<string> &ans, vector<vector<bool>>&vis){
    if(row<0 || col<0 || row>=mat.size() || col>=mat.size() || mat[row][col] == 0 || vis[row][col] == true){
        return;
    }
    if(row == mat.size() - 1 && col == mat.size()-1){
        ans.push_back(path);
        return;
    }
    vis[row][col] = true;
    helper(mat, row+1, col, path+"D", ans,vis);   //down
    helper(mat, row-1, col, path+"U", ans,vis);   //up
    helper(mat, row, col-1, path+"L", ans,vis);   //left
    helper(mat, row, col+1, path+"R", ans,vis);   //right
    vis[row][col] = false;
}
vector<string> findPath(vector<vector<int>>&mat){
    int n= mat.size();
    vector<string> ans;
    string path = "";
    vector<vector<bool>> vis(n, vector<bool>(n, false));
    helper(mat, 0,0, path, ans,vis);
    return ans;

}
int main(){
    vector<vector<int>> mat = {{1,0,0,0}, {1,1,0,1}, {1,1,0,0}, {0,1,1,1}};
    vector<string>ans = findPath(mat);
    for(string path : ans){
        cout<<path<<endl;
    }
    return 0;
}


//time complexity ----- O(4^n^2)
// space complexity ----- O(n^2)