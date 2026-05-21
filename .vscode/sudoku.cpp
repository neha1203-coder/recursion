#include <iostream>
#include <vector>
using namespace std;
bool isSafe(vector<vector<int>>&board, int row, int col, int digit){
    for(int j = 0; j<9; j++){
        if(board[row][j] == digit){
            return false;
        }
    }
    for(int i = 0; i<9; i++){
        if(board[i][col] == digit){
            return false;
        }
    }
    int startRow = (row/3)*3;
    int startCol = (col/3)*3;
    for(int i = startRow; i<startRow + 3; i++){
        for(int j = startCol; j<startCol +3; j++){
            if(board[i][j] == digit){
                return false;
            }

        }
    }
    return true;

}
bool solve(vector<vector<int>>&board){
    for(int row = 0 ; row<9; row++){
        for(int col  = 0; col<9; col++){
            if(board[row][col] == 0){
                for(int digit = 1; digit<=9; digit++){
                    if(isSafe(board, row, col, digit)){
                        board[row][col] = digit;
                        if(solve(board)){
                            return true;
                        }
                        board[row][col] = 0;
                    }
                }
                return false;
            }
        }

    }
    return true;
}
int main(){
    vector<vector<int>>board = {

        {5,3,0,0,7,0,0,0,0},
        {6,0,0,1,9,5,0,0,0},
        {0,9,8,0,0,0,0,6,0},

        {8,0,0,0,6,0,0,0,3},
        {4,0,0,8,0,3,0,0,1},
        {7,0,0,0,2,0,0,0,6},

        {0,6,0,0,0,0,2,8,0},
        {0,0,0,4,1,9,0,0,5},
        {0,0,0,0,8,0,0,0,9}
    };
    if(solve(board)){
        for(auto row: board){
            for(int val : row){
                cout<<val<<" ";
            }
            cout<<endl;
        }
    }
    else{
        cout<<"no solution";
    }


    return 0;
}