class Solution {
  public:
    int minValue(string &s, int k) {
        // code here
        priority_queue<int> pq;
        sort(s.begin(),s.end());
        int i = 0;
        while(i < s.size())
        {
            int count = 1;
            i++;
            while(i < s.size() && s[i] == s[i-1])
            {
                i++;
                count++;
            }
            pq.push(count);
        }
        while(k > 0)
        {
            k--;
            int a = pq.top();
            pq.pop();
            a--;
            pq.push(a);
        }
        int ans = 0;
        while(!pq.empty())
        {
            ans += pq.top() * pq.top();
            pq.pop();
            
        }
        return ans;
    }
};