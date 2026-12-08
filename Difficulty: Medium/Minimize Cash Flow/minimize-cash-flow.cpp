class Solution {
  public:
    vector<vector<int>> minCashFlow(vector<vector<int>>& transaction) {
        // Code here
        vector<int> net(transaction.size(),0);
        vector<vector<int>> result(transaction.size(),vector<int>(transaction.size(),0));
        for(int i = 0;i<transaction.size();i++)
        {
            for(int j = 0;j<transaction.size();j++)
            {
                net[i] -= transaction[i][j];
                net[j] += transaction[i][j];
            }
        }
        int k = 0;
        for(int i = 0;i<net.size();i++)
        {
            if(net[i] >= 0)
            {
                continue;
            }
            while(k < net.size() && net[k] <= 0)
            {
                k++;
            }
            if(net[k] >= abs(net[i]))
            {
                result[i][k] = abs(net[i]);
                net[k] += net[i];
                net[i] = 0;
            }
            else
            {
                result[i][k] = net[k];
                net[i] += net[k];
                net[k] = 0;
                i--;
            }
        }
        return result;
    }
};