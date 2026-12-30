class Solution {
public:
    bool safe(int r,int c, vector<vector<int>> arr,int n){
        for(int i=0;i<r;i++){
            if(arr[i][c]==1){
                return false;
            }
        }
        int r1 =r-1,c1=c-1;
        while(r1>=0 && c1>=0){
            if(arr[r1][c1]==1){
                return false;
            }
            r1--;
            c1--;
        }

        r1 = r-1,c1=c+1;
        while(r1>=0 && c1<n){
            if(arr[r1][c1]==1){
                return false;
            }
            r1--;
            c1++;
        }


        return true;
    }

    void fun(int n,vector<vector<int>> &arr,int k,int &c){

        if(k==n){
            c++;
            return;
        }

        for(int i=0;i<n;i++){

            if(safe(k,i,arr,n)){
                arr[k][i]=1;
                fun(n,arr,k+1,c);
                arr[k][i]=0;
            }
        }
    }
    int totalNQueens(int n) {
        vector<vector<int>> arr(n,vector<int>(n,0));
        int count=0;
        fun(n,arr,0,count);
        return count;
    }
};