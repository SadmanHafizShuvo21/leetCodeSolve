class Solution {
public:
    using ll = long long;

    struct Line {
        ll m, b;

        ll get(ll x) {
            return m * x + b;
        }
    };

    bool bad(Line a, Line b, Line c) {
        return (__int128)(b.b - a.b) * (b.m - c.m) >= (__int128)(c.b - b.b) * (a.m - b.m);
    }

    long long minimumCost(vector<int>& nums, vector<int>& cost, int k) {
        int n = nums.size();

        vector<ll> p(n + 1), c(n + 1);
        for (int i = 0; i < n; i++) {
            p[i + 1] = p[i] + nums[i];
            c[i + 1] = c[i] + cost[i];
        }

        const ll inf = 4e18;
        vector<ll> prev(n + 1, inf), cur(n + 1, inf);
        prev[0] = 0;

        ll ans = inf;
        for (int t = 1; t <= n; t++) {
            fill(cur.begin(), cur.end(), inf);
            std::deque<Line> dq;
            for (int i = t; i <= n; i++) {
                int j = i - 1;

                if (prev[j] != inf) {
                    Line nw = {-c[j], prev[j]};

                    while (dq.size() >= 2 &&
                           bad(dq[dq.size() - 2], dq.back(), nw)) {
                        dq.pop_back();
                    }

                    dq.push_back(nw);
                }

                ll x = p[i] + 1LL * k * t;
                while (dq.size() >= 2 &&
                       dq[1].get(x) <= dq[0].get(x)) {
                    dq.pop_front();
                }

                cur[i] = x * c[i] + dq.front().get(x);
            }

            ans = min(ans, cur[n]);
            prev.swap(cur);
        }

        return ans;
    }
};