class Solution {
public:
    int minimumAverageDifference(vector<int>& nums) {
        long long min1=INT_MAX,id=0,sum2=0;
        long long sum1=0;
        for(int i=1;i<nums.size();i++){
            sum2+=nums[i];
        }
       int n = nums.size();
        for(int i=0;i<n;i++){
            sum1+=nums[i];
            long long a = sum1/(i+1);
            long long b;

            if(i<n-1){
             b = sum2/(n-i-1);
            }else{
             b=0;
            }
            long long c = abs(a-b);
            cout<<c<<endl;
            if(c<min1){
                min1=c;
                id=i;
            }
            if(i<n-1){
            sum2-=nums[i+1];
            }
        }

        return id;

    }
};