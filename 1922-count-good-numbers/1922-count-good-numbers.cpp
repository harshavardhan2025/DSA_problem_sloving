class Solution {
public:
    long long mod = 1e9 + 7;
    long long cal(long long a, long long b){
        long long ans=1;
        
        while(b>0){
            if((b&1) == 1){
                ans = (ans*a) % mod;
            }
            a = (a*a) % mod;
            b=b>>1; //or b=b/2 right shift
        }

        return ans;
    }
    int countGoodNumbers(long long n) {
        long long a = (n+1)/2;  
        long long b = (n)/2;

        long long evenpow = cal(5,a);
        long long oddpow = cal(4,b);

        return (evenpow * oddpow)%mod;


    }
};