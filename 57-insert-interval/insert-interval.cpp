class Solution {
public:
    int binary(vector<vector<int>>& intervals,int key){
        int left = 0 ;
        int right = intervals.size() ;
        while(left< right){
            int mid = left + (right - left) / 2;
            if(intervals[mid][0] < key){
                left = mid +1 ;
            }
            else{
                right = mid ;
            }
        }
        return left ;
    }
    vector<vector<int>> insert(vector<vector<int>>& intervals, vector<int>& newinterval) {
        if(intervals.empty()) return {newinterval} ;
        int n = intervals.size() ;
        vector<vector<int>> ans ; 
        int start = intervals[0][0] ; 
        int end = intervals[n-1][0] ;
        int pos = binary(intervals , newinterval[0]) ;
        for(int i = 0 ; i < pos ; i++){
            ans.push_back(intervals[i]) ;
        }
        if(ans.empty() || ans.back()[1] < newinterval[0]){
            ans.push_back(newinterval) ;
        }
        else{
            ans.back()[1] = max(ans.back()[1] , newinterval[1]) ;
        }
        for(int i = pos ; i < n ; i++){
            if(ans.back()[1] < intervals[i][0]){
                ans.push_back(intervals[i]) ;
            }
            else{
                ans.back()[1] = max(ans.back()[1] , intervals[i][1]);
            }
        }
        return ans ;
    }
};