
class Solution {
public:
    using ll = long long;

    int longestArithmetic(vector<int>& nums) {
        int n = nums.size();

        vector<int> l(n, 1), r(n, 1);

        for (int i = 1; i < n; i++) {
            l[i] = 2;
            if (i > 1 && nums[i] - nums[i - 1] == nums[i - 1] - nums[i - 2]) {
                l[i] = l[i - 1] + 1;
            }
        }

        for (int i = n - 2; i >= 0; i--) {
            r[i] = 2;
            if (i + 2 < n && nums[i + 1] - nums[i] == nums[i + 2] - nums[i + 1]) {
                r[i] = r[i + 1] + 1;
            }
        }

        int ans = 2;

        for (int x : l) ans = std::max(ans, x);
        for (int x : r) ans = std::max(ans, x);

        for (int i = 1; i + 1 < n; i++) {
            int diff = nums[i + 1] - nums[i - 1];

            if (diff % 2 == 0) {
                int d = diff / 2;
                int left = 1, right = 1;

                if (i >= 2 && nums[i - 1] - nums[i - 2] == d)
                    left = l[i - 1];

                if (i + 2 < n && nums[i + 2] - nums[i + 1] == d)
                    right = r[i + 1];

                ans = std::max(ans, left + 1 + right);
            }
        }

        for (int i = 0; i < n; i++) {
            if (i > 0)
                ans = std::max(ans, l[i - 1] + 1);

            if (i + 1 < n)
                ans = std::max(ans, r[i + 1] + 1);
        }

        return std::min(ans, n);
    }
};
