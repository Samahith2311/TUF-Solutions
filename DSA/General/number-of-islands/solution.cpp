#include <vector>
#include <queue>
#include <utility>

using namespace std;

class Solution {
public:
    int numIslands(vector<vector<char>> &grid) {
        int n = static_cast<int>(grid.size());
        if (n == 0) return 0;
        int m = static_cast<int>(grid[0].size());
        if (m == 0) return 0;

        int islands = 0;
        const int dirs[8][2] = {
            {-1, -1}, {-1, 0}, {-1, 1},
            { 0, -1},          { 0, 1},
            { 1, -1}, { 1, 0}, { 1, 1}
        };

        for (int r = 0; r < n; ++r) {
            for (int c = 0; c < m; ++c) {
                if (grid[r][c] == '1') {
                    ++islands;
                    grid[r][c] = '0';

                    queue<pair<int, int>> q;
                    q.push({r, c});

                    while (!q.empty()) {
                        auto [cr, cc] = q.front();
                        q.pop();

                        for (const auto &d : dirs) {
                            int nr = cr + d[0];
                            int nc = cc + d[1];
                            if (nr >= 0 && nr < n && nc >= 0 && nc < m && grid[nr][nc] == '1') {
                                grid[nr][nc] = '0';
                                q.push({nr, nc});
                            }
                        }
                    }
                }
            }
        }

        return islands;
    }
};