class Solution {
public:
    using ll = long long;
    int maxProfit(int n, vector<vector<int>>& edges, vector<int>& score) {
        ll sz = 1 << n;
        vector<ll> pre(n, 0);
        for (auto &e : edges) {
            pre[e[1]] |= (1 << e[0]);
        }

        vector<ll> dp(sz, LLONG_MIN);
        dp[0] = 0;
        for (int mask = 0; mask < sz; mask++) {
            if (dp[mask] == LLONG_MIN) {
                continue;
            }

            int pos = __builtin_popcount(mask) + 1;
            for (int i = 0; i < n; i++) {
                if (mask & (1 << i) || (mask & pre[i]) != pre[i]) {
                    continue;
                }

                int nxt = mask | (1 << i);
                dp[nxt] = max(dp[nxt], dp[mask] + 1LL * score[i] * pos);
            }
        }

        return dp[sz - 1];
    }
};