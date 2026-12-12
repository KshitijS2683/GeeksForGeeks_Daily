class Solution {
  public:
    int minCost(vector<int>& arr) {
        // code here
        int cost = 0;
        priority_queue<int,vector<int>,greater<int>> pq;
        for(int i = 0;i<arr.size();i++)
        {
            pq.push(arr[i]);
        }
        while(pq.size() > 1)
        {
            int a = pq.top();
            pq.pop();
            int b = pq.top();
            pq.pop();
            cost += a+b;
            pq.push(a+b);
        }
        return cost;
    }
};