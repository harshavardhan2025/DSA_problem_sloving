class Solution {
public:
   vector<int> fun(vector<vector<int>> &land, int a, int b) {

    int n = land.size();
    int m = land[0].size();

    int r1 = a, c1 = b;
    int r2 = a, c2 = b;

   
    while (r2 + 1 < n && land[r2 + 1][b] == 1) {
        r2++;
    }
    while (c2 + 1 < m && land[a][c2 + 1] == 1) {
        c2++;
    }

    for(int i=r1;i<=r2;i++){
        for(int j=c1;j<=c2;j++){
            land[i][j]=0;
        }
    }
    return {r1, c1, r2, c2};
}
    vector<vector<int>> findFarmland(vector<vector<int>>& land) {
       
        vector<vector<int>> v;
        for(int i=0;i<land.size();i++){
            for(int j=0;j<land[0].size();j++){
                if(land[i][j]==1){
                  
                    v.push_back({ fun(land,i,j)});
                }
            }
        }
        return v;
    }
};