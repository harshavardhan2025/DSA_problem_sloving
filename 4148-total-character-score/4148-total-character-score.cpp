class Solution {
public:
    int calculateScore(string word, string chars, vector<int>& limits) {
        unordered_map<char,int> mp;
        for(int i=0;i<word.size();i++){
           
           mp[word[i]]++;
        }
        int sum=0;
        for(int i=0;i<chars.size();i++){
            int mn = min(mp[chars[i]],limits[i]);
            sum+=mn;
        }

        return sum;
    }
};