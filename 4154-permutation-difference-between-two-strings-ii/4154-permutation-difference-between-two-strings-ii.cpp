class Solution {
public:
    long long findPermutationDifference(string s, string t) {
        unordered_map<int,vector<int>> mp1,mp2;
        for(int i=0;i<s.length();i++){
            mp1[s[i]].push_back(i);
            mp2[t[i]].push_back(i);
        }
        long long sum=0;
        for(char a ='a';a<='z';a++){

            if(mp1.find(a)!=mp1.end()){
                vector<int> v1 = mp1[a];
                vector<int> v2 = mp2[a];

                for(int i=0;i<v1.size();i++){
                    sum += abs(v1[i]-v2[i]);
                }
            }
        }
        return sum;

    }
};