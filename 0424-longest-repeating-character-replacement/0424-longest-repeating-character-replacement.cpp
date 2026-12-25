class Solution {
public:
    int fun(unordered_map<char,int> mp){

        int max1 = 0;
        for(auto &a : mp){
            max1 = max(max1,a.second);
        }

        return max1;
    }
    int characterReplacement(string s, int k) {
        unordered_map<char,int> mp;
        int a=0;
        int max1 = 0;
        for(int i=0;i<s.length();i++){
           
           mp[s[i]]++;

           int m = fun(mp);

           while((i-a+1-m) > k){
                mp[s[a]]--;
                a++;

                if(mp[s[a]]==0){
                    mp.erase(s[a]);
                }

                m = fun(mp);
           }
           max1 = max(max1,i-a + 1);
        }

        return max1;
    }
};