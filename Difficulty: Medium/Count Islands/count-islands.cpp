class Solution {
  public:
    int countIslands(vector<vector<char>>& grid) {
        // code here
        int m = grid.size();
        int k = grid[0].size();
        map<pair<int,int>,int> inp;
        int cnt = 0;
        for(int i = 0;i<grid.size();i++)
        {
            for(int j = 0;j<grid[i].size();j++)
            {
                if(grid[i][j] == 'L')
                {
                    inp[{i,j}] = cnt++;
                }
            }
        }
        int n = inp.size();
        vector<vector<int>> adj(n);
        for(auto &x : inp)
        {
            int p = x.first.first;
            int q = x.first.second;
            for(int i = max(0,p-1);i<=min(p+1,m-1);i++)
            {
                for(int j = max(0,q-1);j<=min(k-1,q+1);j++)
                {
                    if(grid[i][j] == 'L')
                    {
                        adj[x.second].push_back(inp[{i,j}]);
                    }
                    
                }
            }
        }
        queue<int> q;
        vector<int> visited(n,0);
        int ans = 0;
        for(int i = 0;i<n;i++)
        {
            if(visited[i])
            {
                continue;
            }
            visited[i] = 1;
            ans++;
            q.push(i);
            while(!q.empty())
            { 
                int a = q.front();
                q.pop();
                for(int j = 0;j<adj[a].size();j++)
                {
                    if(!visited[adj[a][j]])
                    {
                        q.push(adj[a][j]);
                        visited[adj[a][j]] = 1;
                    }
                }
            }
        }
        return ans;
    }
};