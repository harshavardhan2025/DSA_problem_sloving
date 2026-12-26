class Solution {
public:
    vector<int> toggleLightBulbs(vector<int>& bulbs) {
        vector<int> arr(100+1,0);
        for(int i=0;i<bulbs.size();i++){

            arr[bulbs[i]]^= 1;
        }
        
        vector<int> ans; 
        for(int i=0;i<bulbs.size();i++){
           
           if(arr[bulbs[i]]==1){
                 ans.push_back(bulbs[i]);
                 arr[bulbs[i]]=0;
           }
        }
        sort(ans.begin(),ans.end());

        return ans;
    }
};