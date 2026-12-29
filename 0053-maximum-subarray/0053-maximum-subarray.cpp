class Solution {
public:
    using ll = long long;
    const ll inf = 1e18;
    
    int sumCalulate(std::vector<int> & a) {
        ll ans = -inf, mxSum = 0;
        for (ll x : a) {
            mxSum = std::max(x, mxSum + x);
            ans = std::max(ans, mxSum);
        }
        return (int)ans;
    }

    int maxSubArray(vector<int>& nums) {
        return sumCalulate(nums);
    }
};