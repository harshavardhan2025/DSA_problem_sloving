class Solution {
public:
    double findMaxAverage(vector<int>& nums, int k) {
        double ans = 0;
        for(int i=0;i<k;i++){
            ans += nums[i];
        }
        double max1 = ans / k;
        for(int i=k;i<nums.size();i++){
            ans -= nums[i-k];
            ans += nums[i];
            max1 = max(max1,(ans/k));
        }

        return max1;
    }
};