class Solution {
public:
    int maxScore(vector<int>& cardPoints, int k) {
        int n = cardPoints.size();
        int totalSum = 0;

        for (int x : cardPoints) {
            totalSum += x;
        }

        int windowSize = n - k;

        if (windowSize == 0) return totalSum;
        int current = 0 ;
        for(int i = 0 ; i < windowSize ; i++){
            current += cardPoints[i] ;
        }
        int minsum = current ;
        for(int i = windowSize ; i < n ; i++){
            current += cardPoints[i];
            current -= cardPoints[i-windowSize] ;
            minsum = min(minsum,current);
        }
        return totalSum - minsum ;
    }
};