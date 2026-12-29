class Solution {
  public:
    bool isBipartite(vector<vector<int>> &adj) {
        // code here
        set<int> A,B;
        A.insert(0);
        for(int i = 0;i<adj.size();i++)
        {
            if(A.count(i) == 1)
            {
                for(int j = 0;j<adj[i].size();j++)
                {
                    if(A.count(adj[i][j]) == 1)
                    {
                        return false;
                    }
                    B.insert(adj[i][j]);
                }

            }
            else if(B.count(i) == 1)
            {
                for(int j = 0;j<adj[i].size();j++)
                {
                    if(B.count(adj[i][j]) == 1)
                    {
                        return false;
                    }
                    A.insert(adj[i][j]);
                    
                }
            }
            else
            {
                bool setA = false, setB = false;
                for(int j = 0;j<adj[i].size();j++)
                {
                    if(B.count(adj[i][j]) == 1)
                    {
                        setB = true;
                    }
                    if(A.count(adj[i][j]) == 1)
                    {
                        setA = true;
                    }
                }
                if(setA && !setB)
                {
                    B.insert(i);
                }
                else if(!setA && setB)
                {
                    A.insert(i);
                }
                else if(setA && setB)
                {
                    return false;
                }
                // else
                // {
                //     A.insert(i);
                //     i--;
                // }
            }
        }
        return true;
    }
};