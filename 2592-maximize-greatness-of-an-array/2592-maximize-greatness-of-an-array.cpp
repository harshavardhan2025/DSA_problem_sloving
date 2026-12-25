class Solution {
public:
    int maximizeGreatness(vector<int>& nums) {
        sort(nums.begin(),nums.end());
        
        int a=0,b=0,n=nums.size();
        int count=0;
        while(a<n && b<n){
            
            if(nums[a]<nums[b]){
                a++;
                b++;
                count++;
            }
            else{
                b++;
            }
        }

        return count;
        
    }
};