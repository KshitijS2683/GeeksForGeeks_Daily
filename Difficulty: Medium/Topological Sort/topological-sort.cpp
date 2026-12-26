class Solution {
  public:
    vector<int> topoSort(vector<vector<int>>& adj) {
        // code here
        unordered_map<int,int> indegree;
        vector<int> visited(adj.size(),0);
        vector<int> out;
        for(int i = 0;i<adj.size();i++)
        {
            indegree[i] = 0;
        }
        for(int i = 0;i<adj.size();i++)
        {
            for(int j = 0;j<adj[i].size();j++)
            {
                indegree[adj[i][j]]++;
            }
        }
        while(out.size() < adj.size())
        {
            bool flag = false;
            int a;
            for(auto &x : indegree)
            {
                if(!x.second && !visited[x.first])
                {
                    flag = true;
                    a = x.first;
                    visited[a] = 1;
                    out.push_back(a);
                    break;
                }
            }
            if(!flag)
            {
                return {-1};
            }
            for(int i = 0;i<adj[a].size();i++)
            {
                indegree[adj[a][i]]--;
            }
        }
        return out;
        
        
    }
};