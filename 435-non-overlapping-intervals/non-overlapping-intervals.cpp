class Solution {
public:
    int eraseOverlapIntervals(vector<vector<int>>& intervals) {
        sort(intervals.begin() , intervals.end() , [] (const auto& a , const auto& b){return a[1] < b[1] ;}) ;
        int n = intervals.size() ;
        int cnt =  0 ;
        int key = 0 ;
        for(int i = 0 ; i < n ; i ++){
            if(cnt == 0 || key <= intervals[i][0]){
                key = intervals[i][1] ;
                cnt++ ;
            }
        }
        return n-cnt ;
    }
};