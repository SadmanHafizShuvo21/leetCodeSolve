
class Solution {
public:
    std::vector<std::vector<int>> findFarmland(std::vector<std::vector<int>>& land) {
        int m = land.size(), n = land[0].size();
        std::vector<std::vector<int>> ans;
        for (int i = 0; i < m; i++) {
            for (int j = 0; j < n; j++) {
                if (land[i][j] == 1) {
                    int r = i, c = j;
                    while (r + 1 < m && land[r + 1][j] == 1) {
                        r++;
                    }
                    while (c + 1 < n && land[i][c + 1] == 1) {
                        c++;
                    }

                    ans.push_back({i, j, r, c});
                    for (int x = i; x <= r; x++) {
                        for (int y = j; y <= c; y++) {
                            land[x][y] = 0;
                        }
                    }
                }
            }
        }

        return ans;
    }
};
