class Solution {
public:
    using ll = unsigned long long;

    ll lcm(ll a, ll b) {
        return a / std::gcd(a, b) * b;
    }

    int nthUglyNumber(int n, int a, int b, int c) {
        ll ab = lcm(a, b);
        ll bc = lcm(b, c);
        ll ac = lcm(a, c);

        ll abc = lcm(ab, c);
        auto chk = [&](ll x) -> ll{
            return x / a + x / b + x / c - x / ab - x / ac - x / bc + x / abc;
        };

        ll l= 0, r = 2e9;
        while (l < r) {
            ll mid = (l + r) / 2;
            if (chk(mid) >= n) {
                r = mid;
            }
            else {
                l = mid + 1;
            }
        }

        return l;
    }
};