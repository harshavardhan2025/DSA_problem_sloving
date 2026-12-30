class Solution {
public:

    bool safe(vector<vector<int>> &arr, int r, int c, int n)
    {
       
        for(int i = 0; i < r; i++)
        {
            if(arr[i][c] == 1)
                return false;
        }

        int a = r - 1, b = c - 1;
        while(a >= 0 && b >= 0)
        {
            if(arr[a][b] == 1)
                return false;
            a--;
            b--;
        }
        a = r - 1;
        b = c + 1;

        while(a >= 0 && b < n)
        {
            if(arr[a][b] == 1)
                return false;
            a--;
            b++;
        }

        return true;
    }

    void fun(int n,
             vector<vector<int>> &arr,
             vector<vector<string>> &s,
             int k)
    {
        if(k == n)
        {
            vector<string> ans;

            for(int i = 0; i < n; i++)
            {
                string s1 = "";

                for(int j = 0; j < n; j++)
                {
                    if(arr[i][j] == 1)
                        s1 += 'Q';
                    else
                        s1 += '.';
                }

                ans.push_back(s1);
            }

            s.push_back(ans);
            return;
        }

        for(int i = 0; i < n; i++)
        {
            if(safe(arr, k, i, n))
            {
                arr[k][i] = 1;

                fun(n, arr, s, k + 1);

                arr[k][i] = 0;
            }
        }
    }

    vector<vector<string>> solveNQueens(int n)
    {
        vector<vector<int>> arr(n, vector<int>(n, 0));

        vector<vector<string>> s;

        fun(n, arr, s, 0);

        return s;
    }
};