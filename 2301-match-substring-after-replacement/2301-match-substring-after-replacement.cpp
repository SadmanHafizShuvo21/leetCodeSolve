
class Solution {
public:
    bool matchReplacement(string s, string sub, vector<vector<char>>& mappings) {
        bool mp[128][128] = {};
        for (auto &v : mappings) {
            mp[v[0]][v[1]] = true;
        }

        int n = s.size(), m = sub.size();
        for (int i = 0; i + m <= n; i++) {
            bool ok = true;
            for (int j = 0; j < m; j++) {
                if (s[i + j] != sub[j] && !mp[sub[j]][s[i + j]]) {
                    ok = false;
                    break;
                }
            }

            if (ok) {
                return true;
            }
        }

        return false;
    }
};
