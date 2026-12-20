class Solution {
public:
    using ll = long long;
    long long subArrayRanges(vector<int>& nums) {
        ll ans = 0;
        for (int i = 0; i < nums.size(); i++) {
            int mn = nums[i], mx = nums[i];
            for (int j = i; j < nums.size(); j++) {
                mn = std::min(mn, nums[j]);
                mx = std::max(mx, nums[j]);
                ans += (mx - mn);
            }
        }

        return ans;
    }
};