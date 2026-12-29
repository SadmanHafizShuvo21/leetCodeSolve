class Solution {
public:
    using ll = long long;
    const ll inf = 1e18;

    int maxSubArray(vector<int>& nums) {
        ll ans = -inf, mxSum = 0;
        for (ll x : nums) {
            mxSum = std::max(x, mxSum + x);
            ans = std::max(ans, mxSum);
        }
        return ans;
    }
};