class Solution {
public:
    std::vector<int> sortItems(int n, int m, std::vector<int>& group, std::vector<std::vector<int>>& beforeItems) {
        int cnt = m;
        for (int i = 0; i < n; i++) {
            if (group[i] == -1) group[i] = cnt++;
        }

        std::vector<std::vector<int>> adj(n), gAdj(cnt);
        std::vector<int> in(n, 0), gIn(cnt, 0);
        for (int i = 0; i < n; i++) {
            for (int u : beforeItems[i]) {
                adj[u].push_back(i);
                in[i]++;

                if (group[u] != group[i]) {
                    gAdj[group[u]].push_back(group[i]);
                    gIn[group[i]]++;
                }
            }
        }

        auto topo = [](std::vector<std::vector<int>>& adj, std::vector<int>& in) {
            std::queue<int> q;
            std::vector<int> res;
            for (int i = 0; i < in.size(); i++) {
                if (in[i] == 0) q.push(i);
            }

            while (!q.empty()) {
                int u = q.front();
                q.pop();

                res.push_back(u);
                for (int v : adj[u]) {
                    if (--in[v] == 0) q.push(v);
                }
            }

            if (res.size() != adj.size()) {
                return std::vector<int>{};
            }
            return res;
        };

        std::vector<int> itemOrder = topo(adj, in);
        std::vector<int> groupOrder = topo(gAdj, gIn);
        if (itemOrder.empty() || groupOrder.empty()) return {};

        std::vector<std::vector<int>> items(cnt);
        for (int u : itemOrder) {
            items[group[u]].push_back(u);
        }

        std::vector<int> ans;
        for (int g : groupOrder) {
            for (int u : items[g]) {
                ans.push_back(u);
            }
        }

        return ans;
    }
};