class Solution {
public:
    long long zeroFilledSubarray(vector<int>& nums) {
        
        long long n=0;
        long long sum=0;

        for(int i=0;i<nums.size();i++){

            if(nums[i]==0){
                n++;
            }
            else{
              sum += 1LL * n * (n+1) / 2;
              n=0;
            }
        }
        if(n>0)
        {
            sum += 1LL * n * (n+1) / 2;
        }

        return sum;
    }
};