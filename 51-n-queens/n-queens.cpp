class Solution {
public:
    void canplace(int&n ,vector<string>& grid , vector<vector<string>>& ans ,vector<int>& leftrow , vector<int>& lowerdigonal , vector<int>& upperdigonal , int col){
        if(col == n ){
            ans.push_back(grid) ;
            return ;
        }
        for(int row = 0 ; row < n ; row++){
            if(leftrow[row] == 0 && lowerdigonal[row+col] == 0 && upperdigonal[n-1+row-col] == 0){
                grid[row][col] = 'Q';
                leftrow[row] = 1 ;
                lowerdigonal[row+col] = 1 ;
                upperdigonal[n-1+row - col] = 1 ;
                canplace(n,grid,ans,leftrow , lowerdigonal , upperdigonal ,col+1) ;
                grid[row][col] = '.';
                leftrow[row] = 0 ;
                lowerdigonal[row+col] = 0 ;
                upperdigonal[n-1+row - col] = 0 ;
            }
        }
    }
    vector<vector<string>> solveNQueens(int n) {
        vector<vector<string>> ans ;
        vector<string> grid(n,string(n,'.')) ;
        vector<int> leftrow(n,0) , lowerdigonal(2*n -1 , 0) , upperdigonal(2*n - 1 ,0);
        canplace(n,grid,ans,leftrow,lowerdigonal,upperdigonal,0) ;
        return ans ;
    }
};