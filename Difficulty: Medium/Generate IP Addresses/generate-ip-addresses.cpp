class Solution {
  public:
    vector<string> generateIp(string &s) {
        // code here
        string curr = s;
        vector<string> ans;
        if(s.size() < 4 || s.size() > 12)
        {
            return ans;
        }
        solve(s,curr,0,1,ans);
        return ans;
    }
    void solve(string &s, string curr,int dot,int quad,vector<string> &ans)
    {
        // if(quad == 1)
        // {
        //     if(curr[dot] == '0')
        //     {
        //         return;
        //     }
        //     else
        //     {
        //         string temp;
        //         temp = curr[0];
        //         temp += '.';
        //         temp += curr.substr(1,curr.size()-1);
        //         solve(s,temp,2,2,ans);
        //         temp = curr.substr(0,2);
        //         temp += '.';
        //         temp += curr.substr(2,curr.size()-2);
        //         solve(s,temp,3,2,ans);
        //         temp = curr.substr(0,3);
        //         if(temp <= '255')
        //         {
        //             temp += '.';
        //             temp += curr.substr(3,curr.size()-3);
        //             solve(s,temp,4,2,ans);   
                    
        //         }
        //     }
        // }
        // if(quad == 2)
        // {
            if(quad == 5 && curr.back() == '.')
            {
                curr.pop_back();
                ans.push_back(curr);
            }
            else if(quad == 5 && curr.back() != '.')
            {
                return;
            }
            else if(dot >= curr.size())
            {
                return;
            }
            else
            {
                string temp;
                temp = curr.substr(0,dot);
                temp += curr[dot];
                temp += '.';
                temp += curr.substr(dot+1,curr.size()-dot);
                solve(s,temp,dot+2,quad+1,ans);
                if(curr[dot] == '0')
                {
                    return;
                }
                if(curr.size() < dot+2)
                {
                    return;
                }
                temp = curr.substr(0,dot+2);
                temp += '.';
                temp += curr.substr(dot+2,curr.size()-1-dot);
                solve(s,temp,dot+3,quad+1,ans);
                if(curr.size() < dot+3)
                {
                    return;
                }
                temp = curr.substr(dot,3);
                if(valid(temp))
                {
                    temp = curr.substr(0,dot+3);
                    temp += '.';
                    temp += curr.substr(dot+3,curr.size()-2-dot);
                    solve(s,temp,dot+4,quad+1,ans);   
                }
            }
        // }
        
        
    }
    bool valid(string &temp)
    {
        int ans = (temp[0]-'0')*100 + (temp[1]-'0')*10 + (temp[2]-'0');
        return ans <= 255;
    }
};