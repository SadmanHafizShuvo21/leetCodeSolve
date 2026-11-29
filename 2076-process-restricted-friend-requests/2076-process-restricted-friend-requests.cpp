class Solution {
public:
    vector<int> par;

    int find(int x) {
        if (par[x] == x) {
            return x;
        }
        return par[x] = find(par[x]);
    }

    vector<bool> friendRequests(int n, vector<vector<int>>& restrictions, vector<vector<int>>& requests) {
        par.resize(n);
        iota(par.begin(), par.end(), 0);

        vector<bool> ans;
        for (auto &q : requests) {
            int u = find(q[0]);
            int v = find(q[1]);

            if (u == v) {
                ans.push_back(true);
                continue;
            }

            bool ok = true;
            for (auto &r : restrictions) {
                int x = find(r[0]);
                int y = find(r[1]);
                if ((x == u && y == v) || (x == v && y == u)) {
                    ok = false;
                    break;
                }
            }

            if (ok) {
                par[u] = v;
            }
            ans.push_back(ok);
        }

        return ans;
    }
};