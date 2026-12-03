class Solution {
  public:
    void solve(string &s,string& sorted,int i,int k,string& ans)
    {
        ans = max(ans,s);
        if(k == 0 || i == sorted.size())
        {
            return;
        }
        if(s[i] == sorted[i])
        {
            solve(s,sorted,i+1,k,ans);
            return;
        }
        for(int j = i+1;j<s.size();j++)
        {
            if(s[j] == sorted[i])
            {
                swap(s[i],s[j]);
                solve(s,sorted,i+1,k-1,ans);
                swap(s[i],s[j]);
            }
        }
    }
    string findMaximumNum(string& s, int k) {
        string sorted = s;
        string ans = s;
        sort(sorted.begin(), sorted.end(), greater<char>());
        solve(s,sorted,0,k,ans);
        return ans;
    }
};