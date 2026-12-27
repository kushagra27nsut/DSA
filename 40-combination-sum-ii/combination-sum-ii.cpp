class Solution {
public:
    void recur(vector<int>& nums , int& k , vector<vector<int>>& ans , vector<int>& db , int sum , int index){
        if(sum == k){
            ans.push_back(db);
            return ;
        }
        for(int i = index ; i < nums.size() ; i++){
            if(i > index && nums[i] == nums[i-1]){
                continue ;
            }
            if(sum + nums[i] > k){
                break ;
            }
            db.push_back(nums[i]);
            recur(nums,k,ans,db,sum+nums[i] , i+1);
            db.pop_back() ;
        }
    }
    vector<vector<int>> combinationSum2(vector<int>& nums, int k) {
        vector<vector<int>> ans ;
        sort(nums.begin(), nums.end());
        vector<int> db ;
        recur(nums,k,ans,db,0,0);
        return ans ;
    }
};