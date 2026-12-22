class Solution {
  public:
    vector<int> bfs(vector<vector<int>> &adj) {
        // code here
        queue<int> q;
        int n = adj.size();
        vector<int> visited(n,0);
        q.push(0);
        vector<int> out;
        while(!q.empty())
        {
            int a = q.front();
            q.pop();
            if(!visited[a])
            {
                out.push_back(a);
                for(int i = 0;i<adj[a].size();i++)
                {
                    if(!visited[adj[a][i]])
                    {
                        q.push(adj[a][i]);
                    }
                }
                visited[a] = 1;
            }
        }
        return out;
    }
};