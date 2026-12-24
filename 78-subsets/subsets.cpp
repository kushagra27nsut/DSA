class Solution {
public:
    void recur(vector<int>& nums , int n , int t , vector<vector<int>>& ans , vector<int>& tmp ){
        if (t == n ){
            ans.push_back(tmp) ;
            return ;
        }
        tmp.push_back(nums[t]);
        recur(nums, n , t+1 , ans , tmp );
        tmp.pop_back() ;
        recur(nums , n , t +1 , ans , tmp) ;
    }
    vector<vector<int>> subsets(vector<int>& nums) {
        int n = nums.size() ;
        vector<vector<int>> ans ;
        vector<int> tmp ;
        recur( nums , n , 0 , ans , tmp ) ;
        return ans ;
    }
};