class Solution {
public:
    void recur(int& k , int& n, vector<vector<int>>& ans , vector<int>& db ,int index, int sum){
        if(db.size() == k){
            if(sum == n){
                ans.push_back(db);
            }
            return ;
        }
        for(int i = index ; i <= 9 ; i++){
            if(i>n-k+1) break ;
            db.push_back(i);
            sum += i ;
            recur(k,n,ans,db,i+1,sum);
            db.pop_back();
            sum -= i ;
        }
    }
    vector<vector<int>> combinationSum3(int k, int n) {
        vector<vector<int>> ans ;
        vector<int> db ;
        recur(k,n,ans,db,1,0);
        return ans;
    }
};