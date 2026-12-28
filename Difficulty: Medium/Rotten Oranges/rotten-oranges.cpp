class Solution {
  public:
    int orangesRot(vector<vector<int>>& mat) {
        // code here
        int m = mat.size();
        int k = mat[0].size();
        map<pair<int,int>,int> inp;
        map<int,pair<int,int>> rev;
        int cnt = 0;
        for(int i = 0;i<m;i++)
        {
            for(int j = 0;j<k;j++)
            {
                if(mat[i][j] == 1 or mat[i][j] == 2)
                {
                    inp[{i,j}] = cnt;
                    rev[cnt] = {i,j};
                    cnt++;
                }
            }
        }
        int n = inp.size();
        if(n == 0)
        {
            return 0;
        }
        vector<vector<int>> adj(n);
        for(auto &x : inp)
        {
            int p = x.first.first;
            int q = x.first.second;
            if(p > 0 && mat[p-1][q] != 0)
            {
                adj[x.second].push_back(inp[{p-1,q}]);
            }
            if(p < m-1 && mat[p+1][q] != 0)
            {
                adj[x.second].push_back(inp[{p+1,q}]);
            }
            if(q > 0 && mat[p][q-1] != 0)
            {
                adj[x.second].push_back(inp[{p,q-1}]);
            }
            if(q < k-1 && mat[p][q+1] != 0)
            {
                adj[x.second].push_back(inp[{p,q+1}]);
            }
        }
        queue<int> q;
        vector<int> visited(n,INT_MAX);
        int ans = INT_MIN;
        for(int i = 0;i<n;i++)
        {
            int x = rev[i].first;
            int y = rev[i].second;
            if(mat[x][y] == 1)
            {
                continue;
            }
            visited[i] = 0;
            q.push(i);
            while(!q.empty())
            { 
                int a = q.front();
                q.pop();
                for(int j = 0;j<adj[a].size();j++)
                {
                    int c = rev[adj[a][j]].first;
                    int d = rev[adj[a][j]].second;
                    if(mat[c][d] == 2)
                    {
                        continue;
                    }
                    else
                    {
                        if(visited[adj[a][j]] > visited[a]+1)
                        {
                            q.push(adj[a][j]);
                            visited[adj[a][j]] = visited[a]+1;
                            
                        }
                    }
                }
            }
        }
        for(int i = 0;i<visited.size();i++)
        {
            if(visited[i] == INT_MAX)
            {
                return -1;
            }
            ans = max(ans,visited[i]);
        }
        return ans;        
    }
};