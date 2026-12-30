class Solution {
  public:
    void sort(int node,vector<int> &visited,vector<vector<int>>& adj,stack<int> &st)
    {
        if(node < adj.size() && !visited[node])
        {
            visited[node] = 1;
            for(int i = 0;i<adj[node].size();i++)
            {
                sort(adj[node][i],visited,adj,st);
            }
            st.push(node);
        }
    }
    void dfs(int node,vector<int> &visited,vector<vector<int>>& radj)
    {
        if(node < radj.size() && !visited[node])
        {
            visited[node] = 1;
            for(int i = 0;i<radj[node].size();i++)
            {
                dfs(radj[node][i],visited,radj);
            }
        }
        
    }
    int countSCC(vector<vector<int>>& adj) {
        // code here
        vector<int> visited(adj.size(),0);
        stack<int> st;
        vector<int> temp;
        vector<vector<int>>radj(adj.size(),temp);
        int ans = 0;
        for(int i = 0;i<adj.size();i++)
        {
            sort(i,visited,adj,st);
        }
        for(int i = 0;i<adj.size();i++)
        {
            for(int j = 0;j<adj[i].size();j++)
            {
                radj[adj[i][j]].push_back(i);
            }
        }
        fill(visited.begin(),visited.end(),0);
        while(!st.empty())
        {
            int node = st.top();
            st.pop();
            if(!visited[node])
            {
                dfs(node,visited,radj);
                ans++;
            }
        }
        return ans;
        
    }
};