class Solution {
  public:
    vector<vector<int>> nearest(vector<vector<int>>& grid) {
        vector<vector<int>> ans = grid;
        int n = grid.size(), m = grid[0].size();

        for(int i = 0;i<n;i++)
        {
            for(int j = 0;j<m;j++)
            {
                if(grid[i][j] == 1)
                {
                    ans[i][j] = 0;
                }
                else
                {
                    ans[i][j] = n + m;
                    if(j > 0)
                    {
                        ans[i][j] = min(ans[i][j],ans[i][j-1]+1);
                    }
                    if(i > 0)
                    {
                        ans[i][j] = min(ans[i][j],ans[i-1][j]+1);
                    }
                }
            }
        }

        for(int i = n-1;i>=0;i--)
        {
            for(int j = m-1;j>=0;j--)
            {
                if(j < m-1)
                {
                    ans[i][j] = min(ans[i][j],ans[i][j+1]+1);
                }
                if(i < n-1)
                {
                    ans[i][j] = min(ans[i][j],ans[i+1][j]+1);
                }
            }
        }
        return ans;
    }
};