class Solution {
  public:
    void nextPermutation(vector<int>& arr) {
            int flag = 0,k=0,min=INT_MAX,min_index=INT_MAX,swap = 0;
            for(int i =arr.size()-1;i>0;i--)
            {
                if(arr[i] > arr[i-1])
                {
                    flag = 1;
                    k = i-1;
                    break;
                }

            }
            if(flag == 0)
            {
                sort(arr.begin(),arr.end());
            }
            else
            {
                for(int i = k;i<=arr.size()-1;i++)
                {
                    if(arr[i] > arr[k] && arr[i] < min)
                    {
                        min = arr[i];
                        min_index = i;
                    }
                }
                swap = arr[k];
                arr[k] = min;
                arr[min_index] = swap;
                sort(arr.begin()+k+1,arr.end());
            }
        }
    // void next(int n, int k, int i,string curr,string &ans)
    // {
    //     if(i >= k)
    //     {
    //         ans = curr;
    //         return;
    //     }
    //     queue<int> q;
    //     q.push(n-1);
    //     for(int j = n-2;j >= 0;j--)
    //     {
    //         while(!q.empty() && curr[q.front()] < curr[j])
    //         {
    //             q.pop();
    //         }
    //         if(q.empty())
    //         {
    //             return;
    //         }
    //         swap(curr[j],curr[q.front()]);
    //         sort(curr.begin() + j + 1,curr.end());
    //         next(n,k,i+1,curr,ans);
    //         return;
    //     }
    // }
    string kthPermutation(int n, int k) {
        // code here
        vector<int> curr;
        string ans = "";
        for(int i = 1;i<=n;i++)
        {
            curr.push_back(i);
        }
        for(int i = 2;i<=k;i++)
        {
            nextPermutation(curr);
        }
        for(int i = 0;i<curr.size();i++)
        {
            ans += curr[i] + '0';
        }
        return ans;
    }
};