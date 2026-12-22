class Solution {
public:
    int minDeletion(string s, int k) {
        unordered_map<char,int> mp;
        for(int i=0;i<s.length();i++){
              mp[s[i]]++;
        }
        vector<vector<int>> arr;
        for(auto &a : mp){
            int x = a.first;
            int y = a.second;
            arr.push_back({y,x});
        }
        sort(arr.begin(),arr.end());
        k= arr.size() - k;
        int i=0;
        int count=0;
        while(k>0){
           k--;
           count+=arr[i][0];
           i++;
        }
        return count;
    }
};