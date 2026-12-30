class Solution {
public:
    bool isfound(vector<vector<char>>& board, string& word, int& rows , int& columns , int row , int column , int index){
        if (index == word.size()) {
            return true;
        }
        if (row < 0 || row >= rows || column < 0 || column >= columns) {
            return false;
        }
        if (board[row][column] != word[index]) {
            return false;
        }
        char saved = board[row][column] ;
        board[row][column] = '#' ;
        bool found = isfound(board,word,rows,columns,row+1,column,index+1) || isfound(board,word,rows,columns,row-1,column,index+1) ||isfound(board,word,rows,columns,row,column+1,index+1) || isfound(board,word,rows,columns,row,column - 1,index+1) ;
        board[row][column] = saved ;
        return found ;
    }
    bool exist(vector<vector<char>>& board, string word) {
        int rows = board.size();
        int columns = board[0].size() ;
        if (word.size() > rows * columns) return false;
        for(int row = 0 ; row < rows ; row++){
            for(int column = 0 ; column < columns ; column++){
                if(isfound(board,word,rows,columns,row,column,0)){
                    return true ;
                }
            }
        }
        return false ;
    }
};