class Solution {
public:
    vector<int> arrayChange(vector<int>& nums, vector<vector<int>>& operations) {
        unordered_map<int,int> mp;
        for(int i=0;i<nums.size();i++){
            mp[nums[i]]=i;
        }

        for(int i=0;i<operations.size();i++){
            int a = operations[i][0];
            int b = operations[i][1];
            int id = mp[a];
            mp.erase(a);
            mp[b]=id;
        }
        
        for(auto &a : mp){
            nums[a.second] = a.first;
        }

        return nums;
    }
};