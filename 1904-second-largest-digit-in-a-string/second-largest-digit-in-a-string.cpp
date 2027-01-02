class Solution {
public:
    int secondHighest(string s) {
        int maxx = -1 ;
        int secondmax = -1 ;
        vector<int> num {0,1,2,3,4,5,6,7,8,9} ;
        for(int i = 0 ; i < s.size() ; i++){
            if (isdigit(s[i])) {
                int x = s[i] - '0';
            if (x > maxx) {
                    secondmax = maxx;
                    maxx = x;
                }
                else if (x < maxx && x > secondmax) {
                    secondmax = x;
                }
           }
        }
        return secondmax ;
    }
};