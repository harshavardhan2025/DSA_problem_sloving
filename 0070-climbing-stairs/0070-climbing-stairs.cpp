class Solution {
public:
    int climbStairs(int n) {
        if(n==1){
            return 1;
        }
        int a1 = 2 , a2 = 3;
        if(n==2){
            return 2;
        }
        if(n==3){
            return 3;
        }
        int ans = 0;
        for(int i=4;i<=n;i++){
            ans = a1+a2;
            a1 = a2;
            a2 = ans;
        }

        return ans;
    }
};