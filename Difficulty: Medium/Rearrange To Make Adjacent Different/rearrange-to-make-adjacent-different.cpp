class Solution {
  public:
    bool canRearrange(string& s) {
        // code here
        unordered_map<char,int> inp;
        int maxi = INT_MIN;
        for(int i = 0;i<s.size();i++)
        {
            inp[s[i]]++;
            maxi = max(maxi,inp[s[i]]);
        }
        if(s.size()%2 == 0)
        {
            return maxi <= s.size()/2;
        }
        else
        {
            return (maxi-1) <= s.size()/2;
        }
    }
};