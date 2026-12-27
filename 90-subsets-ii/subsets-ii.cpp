class Solution {
public:
    void recur(vector<int>& nums , vector<vector<int>>& ans , vector<int>& db ,int& n , int index){
        ans.push_back(db);
        for(int i = index ; i < n ; i++){
            if(i > index && nums[i] == nums[i-1]){
                continue ;
            }
            db.push_back(nums[i]);
            recur(nums,ans,db,n,i+1);
            db.pop_back() ;
        }
    }
    vector<vector<int>> subsetsWithDup(vector<int>& nums) {
        int n = nums.size() ;
        sort(nums.begin(),nums.end());
        vector<vector<int>> ans ;
        vector<int> db ;
        recur(nums,ans,db,n,0);
        return ans ;
    }
};