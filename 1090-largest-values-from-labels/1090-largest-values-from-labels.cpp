class Solution {
public:
    int largestValsFromLabels(vector<int>& values, vector<int>& labels, int numWanted, int useLimit) {
        vector<pair<int,int>> v;
        for(int i=0;i<values.size();i++){
            v.push_back({values[i],labels[i]});
        }
      
        sort(v.begin(), v.end(), greater<>());
        int n = values.size();
        unordered_map<int,int> arr;
        int i=0;
        int sum=0;
        while(numWanted>0 && i<n){
            if(arr[v[i].second]<useLimit){
              sum+=v[i].first;
              arr[v[i].second]++;
              numWanted--;
            }
            i++;
            
        }
        return sum;
    }
};