
class Solution {
public:
    int countPyramids(std::vector<std::vector<int>>& grid) {
        int m = grid.size(), n = grid[0].size();
        int ans = 0;

        auto count = [&](int dir) {
            std::vector<std::vector<int>> dp(m, std::vector<int>(n, 0));

            for (int i = (dir == 1 ? m - 1 : 0);
                 i >= 0 && i < m; i += (dir == 1 ? -1 : 1)) {

                for (int j = 0; j < n; j++) {
                    if (!grid[i][j]) continue;

                    int ni = i + dir;

                    if (ni < 0 || ni >= m) {
                        dp[i][j] = 1;
                    } else {
                        int l = (j > 0 ? dp[ni][j - 1] : 0);
                        int c = dp[ni][j];
                        int r = (j + 1 < n ? dp[ni][j + 1] : 0);

                        dp[i][j] = 1 + std::min({l, c, r});
                    }

                    ans += dp[i][j] - 1;
                }
            }
        };

        count(1);
        count(-1);

        return ans;
    }
};
