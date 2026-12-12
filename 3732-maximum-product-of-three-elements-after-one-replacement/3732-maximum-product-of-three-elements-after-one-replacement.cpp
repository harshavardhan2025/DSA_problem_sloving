class Solution {
public:
    long long maxProduct(vector<int>& nums) {
        sort(nums.begin(),nums.end());
        long long ans=0;
        int n = nums.size();
        long long back = 1LL*nums[n-1]*nums[n-2];

        if(back>=0){
            back *= 100000;
        }
        else{
            back *= -100000;
        }
        long long front = 1LL*nums[0]*nums[1];
         if(front>=0){
            front *= 100000;
        }
        else{
            front *= -100000;
        }
        long long mid = 1LL*nums[0]*nums[n-1];
         if(mid>=0){
            mid *= 100000;
        }
        else{
            mid *= -100000;
        }

        long long max1 = max({mid, front, back});
        return max1;
    }
};