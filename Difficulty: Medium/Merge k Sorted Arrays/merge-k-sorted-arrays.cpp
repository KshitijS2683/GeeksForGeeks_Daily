class Solution {
  public:
    vector<int> mergeArrays(vector<vector<int>> &mat) {
        // code here
        priority_queue<int,vector<int>,greater<int>> pq;
        vector<int> out;
        for(int i = 0;i<mat.size();i++)
        {
            for(int j = 0;j<mat[i].size();j++)
            {
                pq.push(mat[i][j]);
            }
        }
        while(!pq.empty())
        {
            out.push_back(pq.top());
            pq.pop();
        }
        return out;
    }
};