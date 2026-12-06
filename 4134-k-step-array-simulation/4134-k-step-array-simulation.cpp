class Solution {
public:
    vector<int> simulateArray(vector<int>& nums, int k) {
        while(k--){
              vector<int> up = nums;
            for(int i=0;i<nums.size();i++){
              
                if(i>0 && nums[i] > nums[i-1]){
                    up[i]++;
                }

                if(i<nums.size()-1 && nums[i]<=nums[i+1]){
                   up[i]--;
                }
            }
            nums=up;
        }
        return nums;
    }
};