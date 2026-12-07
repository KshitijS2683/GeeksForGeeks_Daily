class Solution {
  public:
    void solve(vector<vector<int>> &mat,int xs, int ys, int xd, int yd,vector<int> curr,vector<vector<int>> &ans)
    {
        if(xs == xd && ys == yd)
        {
            curr.push_back(mat[xs][ys]);
            ans.push_back(curr);
            return;
        }
        int temp = mat[xs][ys];
        mat[xs][ys] = 0;
        curr.push_back(temp);
        // if(xs > 0 && mat[xs-1][ys] > 0)
        // {
        //     solve(mat,xs-1,ys,xd,yd,curr,ans);
        // }
        // if(ys > 0 && mat[xs][ys-1] > 0)
        // {
        //     solve(mat,xs,ys-1,xd,yd,curr,ans);
        // }
        if(xs<mat.size()-1 && mat[xs+1][ys] > 0)
        {
            solve(mat,xs+1,ys,xd,yd,curr,ans);
        }
        if(ys<mat[0].size()-1 && mat[xs][ys+1] > 0)
        {
            solve(mat,xs,ys+1,xd,yd,curr,ans);
        }
        mat[xs][ys] = temp;

    }
    vector<vector<int>> allPaths(vector<vector<int>>& mat) {
        // code here
        vector<vector<int>> ans;
        vector<int> curr;
        solve(mat,0,0,mat.size()-1,mat[0].size()-1,curr,ans);
        return ans;
    }
};