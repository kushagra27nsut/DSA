class Solution {
public:
    void generate(int n , string& str , int open , int close , vector<string>& ans ){
        if(str.size() == 2*n){
            ans.push_back(str) ;
            return ;
        }
        if(open < n ){
            str.push_back('(');
            generate( n , str ,  open +1 ,  close , ans);
            str.pop_back();
        }
        if(close < open){
            str.push_back(')');
            generate( n , str,  open ,  close +1 , ans);
            str.pop_back() ;
        }
    }
    vector<string> generateParenthesis(int n) {
        vector<string> ans ;
        string str ;
        generate(n,str,0,0 , ans) ;
        return ans ;
    }
};