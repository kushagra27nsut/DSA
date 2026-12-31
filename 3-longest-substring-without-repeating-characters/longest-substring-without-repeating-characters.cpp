class Solution {
public:
    int lengthOfLongestSubstring(string s) {
        int left = 0 , right = 0 ;
        int ans = 0 ;
        string str ;
        while(right < s.size()){
            while(find(str.begin(),str.end(),s[right]) != str.end()){
                left++ ;
                str.erase(0,1) ;
            }
            str.push_back(s[right]) ;
            ans = max(ans,(int)str.size()) ;
            right++;
        }
        return ans ;
    }
};