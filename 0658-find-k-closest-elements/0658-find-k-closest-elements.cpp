class Solution {
public:
    vector<int> findClosestElements(vector<int>& arr, int k, int x) {
      int id = -1;
      for(int i=0;i<arr.size();i++){
        if(arr[i]==x){
            id = i;
            break;
        }
      }

      vector<int> ans;
       int i=id-1,j=id+1;
      if(id!=-1){
       ans.push_back(arr[id]);
      }
      else{
         j = lower_bound(arr.begin(), arr.end(), x) - arr.begin();
        i = j - 1;
      }
     
      
      
      while((i>=0 || j<arr.size()) && ans.size()< k){
        int x1 = -1;
        int y = -1;
        if(i>=0) x1 = abs(x-arr[i]);
         
        if(j<arr.size()) y = abs(x-arr[j]);

        if(x1!=-1 && y!=-1){
            
            if(x1>y){
                ans.push_back(arr[j]);
                j++;
            }
            else{
                ans.push_back(arr[i]);
                i--;
            }
        }
        else if(x1!=-1){
            ans.push_back(arr[i]);
            i--;
        }
        else{
            ans.push_back(arr[j]);
            j++;
        }

      }

      sort(ans.begin(),ans.end());
      return ans;
    }
};