class Solution {
public:
    int characterReplacement(string s, int k) {
        int l = 0 ;
        int ans = 0 ;
        int maxfreq = 0 ;
        vector<int> tmp(26,0) ;
        for(int r = 0 ; r < s.size() ; r++){
            tmp[s[r] - 'A']++;
            maxfreq = max(maxfreq,tmp[s[r]-'A']) ;
            while((r-l+1) - maxfreq >k){
                tmp[s[l]-'A']--;
                maxfreq= 0 ;
                for(int i = 0 ; i < 26 ; i++){
                    maxfreq = max(maxfreq,tmp[i]) ;
                }
                l++;
            }
            ans = max(ans, r-l+1);
        }
        return ans; 
    }
};