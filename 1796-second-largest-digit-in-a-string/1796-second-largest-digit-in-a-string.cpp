class Solution {
public:
    int secondHighest(string s) {
        set<int> s1;
        for(int i=0;i<s.length();i++){
            
            if(s[i]>='0' && s[i]<='9'){
                s1.insert(s[i]-'0');
            }
        }
        
        if(s1.size()>=2){
            auto it = s1.end();
            --it;  
            --it;  

            return *it;
        }

        return -1;
        
    }
};