class Solution {
public:
    using ll = long long;
    long long appealSum(string s) {
        ll n = s.size(), ans = 0;
        std::vector<ll> lst(26, -1);
        for (int i = 0; i < n; i++) {
            ll x = s[i] - 'a';
            ans += 1LL * (i - lst[x]) * (n - i);
            lst[x] = i;
        }

        return ans;
    }
};