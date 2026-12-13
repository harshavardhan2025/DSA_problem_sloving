class Solution {
public:
    int rob(vector<int>& nums) {
        int n = nums.size();
        if(n==1) return nums[0];
        if(n==2) return max(nums[0],nums[1]);
        vector<int> dp1(n);
        vector<int> dp2(n);
        dp1[0]=dp2[0]=nums[0];
        dp1[1]= max(nums[1],nums[0]);
        dp2[1]=nums[1];
        dp2[2]=max(nums[1],nums[2]);
        for(int i=2;i<nums.size();i++){
            if(i<n-1){
                dp1[i] = max(dp1[i-1],dp1[i-2]+nums[i]);
            }
            if(i>=3){
                dp2[i]=max(dp2[i-1],dp2[i-2]+nums[i]);
            }
        }
        return max(dp1[n-2],dp2[n-1]);
    }
};