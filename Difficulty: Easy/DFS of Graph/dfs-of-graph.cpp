class Solution {
  public:
    vector<int> dfs(vector<vector<int>>& adj) {
        // Code here
        stack<int> st;
        st.push(0);
        vector<int> visited(adj.size(),0);
        vector<int> out;
        visited[0] = 1;
        out.push_back(0);
        while(!st.empty())
        {
            int a = st.top();
            bool flag = false;
            for(int i = 0;i<adj[a].size();i++)
            {
                if(!visited[adj[a][i]])
                {
                    out.push_back(adj[a][i]);
                    visited[adj[a][i]] = 1;
                    flag = true;
                    st.push(adj[a][i]);
                    break;
                }
            }
            if(!flag)
            {
                st.pop();
            }
        }
        return out;
    }
};