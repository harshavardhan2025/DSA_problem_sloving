class Solution {
public:
    int longestSubarray(vector<int>& nums, int limit) {
        deque<int> maxi,mini;
        int max1 = 0,left=0;

        for(int i=0;i<nums.size();i++){
           while(!mini.empty() && nums[mini.back()] > nums[i]){
                 mini.pop_back();
           }

           while(!maxi.empty() && nums[maxi.back()] < nums[i]){
                maxi.pop_back();
           }  

            maxi.push_back(i);
            mini.push_back(i);

           while(nums[maxi.front()]-nums[mini.front()] > limit){

             if (maxi.front()==left)
                    maxi.pop_front();

            if (mini.front()==left)
                    mini.pop_front();
            
            left++;
                

           }

           max1 = max(max1,i-left+1);

            
        }
        return max1;
    }
};