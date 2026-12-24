class Solution {
  public:
    bool dfs(int node,int parent,vector<vector<int>>& adj,vector<int> &visited)
    {
        visited[node] = 1;
        for(int i = 0;i<adj[node].size();i++)
        {
            if(adj[node][i] == parent)
            {
                continue;
            }
            if(visited[adj[node][i]] || dfs(adj[node][i],node,adj,visited))
            {
                return true;
            }
        }
        return false;
    }
    bool isCycle(vector<vector<int>>& adj) {
        // Code here
        vector<int> visited(adj.size(),0);
        for(int i = 0;i<adj.size();i++)
        {
            if(!visited[i] && dfs(i,-1,adj,visited))
            {
                return true;
            }
        }
        return false;

    }
};