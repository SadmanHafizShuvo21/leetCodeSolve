class Solution {
public:
    int findCenter(vector<vector<int>>& edges) {
        int n = edges.size();
        std::map<int, int> mp;
        for (int i = 0; i < n; i++) {
            for (int j = 0; j < 2; j++) {
                mp[edges[i][j]]++;
            }
        }

        int mx = 0, ans = -1;
        for (auto [x, cnt] : mp) {
            if (mx < cnt) {
                mx = cnt;
                ans = x;
            }
        }

        return ans;
    }
};