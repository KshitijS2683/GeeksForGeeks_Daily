class Solution {
  public:
    int kthSmallest(vector<vector<int>> &mat, int k) {
        vector<long long> indexes;
        vector<int> ids(mat.size(), 0);
        int i = 0;
        int ans = -1;

        for (int i = 0; i < mat.size(); i++) {
            indexes.push_back(mat[i][0]);
        }

        while (i < k) {
            i++;
            auto it = min_element(indexes.begin(), indexes.end());
            int index = it - indexes.begin();

            if (i == k) {
                ans = *it;
            }

            ids[index]++;
            if (ids[index] >= mat[index].size()) {
                indexes[index] = LLONG_MAX;
            } else {
                indexes[index] = mat[index][ids[index]];
            }
        }

        return ans;
    }
};