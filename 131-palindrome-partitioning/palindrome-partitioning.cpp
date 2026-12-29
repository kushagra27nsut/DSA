class Solution {
public:
    bool ispalindrome(string& s , int i , int j ){
        while(i<j){
            if(s[i] != s[j]) return false ;
            i++;
            j-- ;
        }
        return true ;
    }
    void recur(string& s , vector<vector<string>>& ans , vector<string>& db ,int& n , int i ){
        if (i == n){
            ans.push_back(db) ;
            return ;
        }
        for(int j = i ; j < n ; j++){
            if(ispalindrome(s,i,j)){
                db.push_back(s.substr(i,j-i+1));
                recur(s,ans,db,n,j+1) ;
                db.pop_back() ;
            }
        }
    }
    vector<vector<string>> partition(string s) {
        vector<vector<string>> ans ;
        vector<string> db ;
        int n = s.size() ;
        recur(s,ans,db,n,0);
        return ans ;
    }
};