class Solution {
public:
    void recur(vector<int>& nums , int& k ,vector<vector<int>>& ans , vector<int>& db , int sum , int index ){
        if(sum>= k){
            if(sum == k){
                ans.push_back(db);
            }
            return ;
        }
        for(int i = index ; i < nums.size() ; i++){
            db.push_back(nums[i]) ;
            sum+= nums[i] ;
            recur(nums,k,ans,db,sum,i);
            db.pop_back() ;
            sum -= nums[i] ;
        }
    }
    vector<vector<int>> combinationSum(vector<int>& nums, int k) {
        vector<vector<int>> ans ;
        vector<int> db ;
        recur(nums,k,ans,db,0,0);
        return ans ;
    }
};