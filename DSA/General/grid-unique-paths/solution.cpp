class Solution {
public:
    int uniquePaths(int m, int n) {
        int totalMoves = m + n - 2;
        int r = min(m - 1, n - 1);
        long long res = 1;

        for (int i = 1; i <= r; ++i) {
            res = res * (totalMoves - r + i) / i;
        }

        return static_cast<int>(res);
    }
};