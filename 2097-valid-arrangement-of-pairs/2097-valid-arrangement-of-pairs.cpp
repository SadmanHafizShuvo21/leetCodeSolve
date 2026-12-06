
class Solution {
public:
    std::vector<std::vector<int>> validArrangement(std::vector<std::vector<int>>& pairs) {
        std::unordered_map<int, std::vector<int>> adj;
        std::unordered_map<int, int> deg;

        for (auto &p : pairs) {
            adj[p[0]].push_back(p[1]);
            deg[p[0]]++;
            deg[p[1]]--;
        }

        int st = pairs[0][0];
        for (auto &[u, d] : deg) {
            if (d == 1) {
                st = u;
                break;
            }
        }

        std::vector<int> path;
        auto dfs = [&](auto &&self, int u) -> void {
            while (!adj[u].empty()) {
                int v = adj[u].back();
                adj[u].pop_back();
                self(self, v);
            }
            path.push_back(u);
        };

        dfs(dfs, st);

        std::reverse(path.begin(), path.end());

        std::vector<std::vector<int>> ans;
        for (int i = 1; i < path.size(); i++) {
            ans.push_back({path[i - 1], path[i]});
        }

        return ans;
    }
};
