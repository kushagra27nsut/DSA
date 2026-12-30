class Solution {
public:
    bool issafe(int&n , vector<string> grid , int row , int col){
        int duprow = row ;
        int dupcol = col ;
        // uper digonal
        while( row >= 0 && col >= 0){
            if(grid[row][col] == 'Q') return false ;
            row-- ;
            col -- ;
        }
        // left side 
        row = duprow ;
        col = dupcol ;
        while(col>= 0){
            if(grid[row][col] == 'Q') return false ;
            col--;
        }
        col = dupcol ;
        // lower digonal
        while(row < n && col >= 0){
            if(grid[row][col] == 'Q') return false ;
            row++ ;
            col-- ;
        }
        return true ;
    }
    void canplace(int&n ,vector<string>& grid , vector<vector<string>>& ans , int col){
        if(col == n ){
            ans.push_back(grid) ;
            return ;
        }
        for(int row = 0 ; row < n ; row++){
            if(issafe(n,grid,row,col)){
                grid[row][col] = 'Q';
                canplace(n,grid,ans,col+1) ;
                grid[row][col] = '.';
            }
        }
    }
    vector<vector<string>> solveNQueens(int n) {
        vector<vector<string>> ans ;
        vector<string> grid(n,string(n,'.')) ;
        canplace(n,grid,ans,0) ;
        return ans ;
    }
};