class Solution {
public:
    long long maxAlternatingSum(vector<int>& nums) {
        for(int i=0;i<nums.size();i++){
            nums[i] = abs(nums[i]);
        }
        sort(nums.begin(),nums.end());
        int i=0,j=nums.size()-1;
        long long sum=0;
        while(i<j){
            sum += (nums[j]*nums[j]) - (nums[i]*nums[i]);
            i++;
            j--;
        }

        if(i<=j){
            sum += nums[i]*nums[i];
        }

        return sum;

    }
};