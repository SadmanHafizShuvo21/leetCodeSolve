class Solution {
public:
    using ll = long long;
    const ll mod = 1e9 + 7;
    ll modpow(ll a, ll b) {
        ll res = 1;

        while (b > 0) {
            if (b & 1) {
                res = (res * a) % mod;
            }

            a = (a * a) % mod;
            b >>= 1;
        }

        return res;
    }
    int countValidStrings(int n, int k) {
        ll ans = modpow(26, k);
        ans = (ans * modpow(25, n - k)) % mod;

        return ans;
    }
};