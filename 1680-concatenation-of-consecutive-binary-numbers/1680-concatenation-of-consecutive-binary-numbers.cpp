class Solution {
public:
    int concatenatedBinary(int n) {
        long long ans=0;
        int mod = 1e9+7;
        for(int i=1;i<=n;i++){
            int temp = i;
            int count=0;
            while(temp>0){
                count++;
                temp = temp>>1;
            }

            ans = ((ans<<count)+i)%mod;
        }
        return ans;
    }
};