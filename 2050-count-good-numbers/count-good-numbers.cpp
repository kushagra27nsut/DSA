class Solution {
public:
    long long MOD = 1000000007 ;
    long long power(long long n , long long  tmp ) {
        long long ans = 1 ; 
        while(tmp > 0){
            if(tmp%2 == 1){
                ans = (ans*n) % MOD ;
            }
            n = (n*n) % MOD ;
            tmp = tmp/2 ;
        }
        return ans ;
    }
    int countGoodNumbers(long long n) {
        long long even = (n+1)/2 ;
        long long odd = (n/2) ;
        long long a = power(5 ,even);
        long long b = power(4,odd) ;
        return (a*b) % MOD ;
    }
};