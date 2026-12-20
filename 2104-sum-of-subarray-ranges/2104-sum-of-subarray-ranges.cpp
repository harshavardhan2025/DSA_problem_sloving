class Solution {
public:
    long long subArrayRanges(vector<int>& nums) {
        long long sum=0;
        for(int i=0;i<nums.size();i++){
            long long mx=nums[i],mn=nums[i];
            for(int j=i;j<nums.size();j++){
                mx = max(mx,(long long)nums[j]);
                mn = min(mn,(long long)nums[j]);
                sum += mx - mn;
            }
        }
        return sum;
    }
};