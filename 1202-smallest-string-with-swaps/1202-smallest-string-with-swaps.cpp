
#include <bits/stdc++.h>
using ll = long long;
const ll N = 1e5 + 5;
ll par[N], sz[N];

ll find(ll u) {
    if (par[u] == u) return u;
    return par[u] = find(par[u]);
}

void unite(ll u, ll v) {
    u = find(u);
    v = find(v);

    if (u == v) {
        return;
    }

    if (sz[u] < sz[v]) {
        std::swap(u, v);
    }

    par[v] = u;
    sz[u] += sz[v];
}

class Solution {
public:
    std::string smallestStringWithSwaps(std::string s, std::vector<std::vector<int>>& pairs) {
        ll n = s.size();
        for (int i = 0; i < n; i++) {
            par[i] = i;
            sz[i] = 1;
        }

        for (auto &p : pairs) {
            unite(p[0], p[1]);
        }

        std::vector<std::vector<char>> v(n);
        for (int i = 0; i < n; i++) {
            v[find(i)].push_back(s[i]);
        }

        for (int i = 0; i < n; i++) {
            std::sort(v[i].begin(), v[i].end());
        }

        for (int i = 0; i < n; i++) {
            ll root = find(i);
            s[i] = v[root].front();
            v[root].erase(v[root].begin());
        }

        return s;
    }
};
