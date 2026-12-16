
class Solution {
public:
    using ll = long long;
    int longestSubarray(std::vector<int>& nums) {
        ll n = nums.size(), ans = 1;
        std::vector<ll> l(n, 1), r(n, 1);

        for (int i = 1; i < n; i++) {
            if (nums[i] >= nums[i - 1])
                l[i] = l[i - 1] + 1;
        }

        for (int i = n - 2; i >= 0; i--) {
            if (nums[i] <= nums[i + 1])
                r[i] = r[i + 1] + 1;
        }

        for (int i = 0; i < n; i++) {
            ans = std::max(ans, l[i]);

            if (i > 0)
                ans = std::max(ans, l[i - 1] + 1);

            if (i + 1 < n)
                ans = std::max(ans, r[i + 1] + 1);

            if (i > 0 && i + 1 < n &&
                nums[i - 1] <= nums[i + 1]) {
                ans = std::max(ans, l[i - 1] + 1 + r[i + 1]);
            }
        }

        return ans;
    }
};
