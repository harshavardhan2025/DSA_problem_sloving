class Solution {
public:
    // int fun(unordered_map<char,int> mp){

    //     int max1 = 0;
    //     for(auto &a : mp){
    //         max1 = max(max1,a.second);
    //     }

    //     return max1;
    // }
    int characterReplacement(string s, int k) {
        unordered_map<char,int> mp;
        int a=0;

        int max1 = 0;
        int ans= 0;
        for(int i=0;i<s.length();i++){
           
           mp[s[i]]++;

           max1 = max(max1,mp[s[i]]);

           int c =  i - a + 1 - max1;

           if(c>k){
            mp[s[a]]--;
            a++;
           }
           ans = max(ans,i - a +1);

           
        }

        return ans;
    }
};