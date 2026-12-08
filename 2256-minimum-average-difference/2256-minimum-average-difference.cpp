#include<bits/stdc++.h>
using ll = long long;
class Solution {
public:
    int minimumAverageDifference(std::vector<int>& nums) {
        ll n = nums.size();
        ll sum = std::accumulate(nums.begin(), nums.end(), 0LL);

        ll pref = 0, mn = LLONG_MAX, ans = 0;
        for (int i = 0; i < n; i++) {
            pref += nums[i];

            ll left = pref / (i + 1);
            ll right = (i == n - 1) ? 0 : (sum - pref) / (n - i - 1);

            ll diff = std::abs(left - right);
            if (diff < mn) {
                mn = diff;
                ans = i;
            }
        }

        return ans;
    }
};
