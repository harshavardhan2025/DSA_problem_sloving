class Solution {
public:
    int calculateScore(string word, string chars, vector<int>& limits) {
        int mp[26]={0};
        for(int i=0;i<word.size();i++){
           
           mp[word[i]-'a']++;
        }
        int sum=0;
        for(int i=0;i<chars.size();i++){
            int mn = min(mp[chars[i]-'a'],limits[i]);
            sum+=mn;
        }

        return sum;
    }
};