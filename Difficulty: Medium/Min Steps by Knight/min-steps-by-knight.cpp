class Solution {
public:
    int minStepToReachTarget(vector<int>& knightPos,
                             vector<int>& targetPos, int n) {
        int sx = knightPos[0] - 1, sy = knightPos[1] - 1;
        int tx = targetPos[0] - 1, ty = targetPos[1] - 1;

        if (sx == tx && sy == ty) {
            return 0;
        }

        const int moves[8][2] = {
            {2, 1}, {1, 2}, {2, -1}, {1, -2},
            {-2, -1}, {-2, 1}, {-1, -2}, {-1, 2}
        };

        vector<vector<int>> dist(n, vector<int>(n, -1));
        queue<pair<int, int>> pending;
        pending.push({sx, sy});
        dist[sx][sy] = 0;

        while (!pending.empty()) {
            auto [x, y] = pending.front();
            pending.pop();

            int nextDist = dist[x][y] + 1;
            for (const auto& move : moves) {
                int nx = x + move[0];
                int ny = y + move[1];

                if (nx < 0 || nx >= n || ny < 0 || ny >= n ||
                    dist[nx][ny] != -1) {
                    continue;
                }

                if (nx == tx && ny == ty) {
                    return nextDist;
                }

                dist[nx][ny] = nextDist;
                pending.push({nx, ny});
            }
        }

        return -1;
    }
};