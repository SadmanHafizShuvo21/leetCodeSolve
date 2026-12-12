class Solution {
public:
    using ll = long long;
    const ll inf = 1e5;
    long long maxProduct(vector<int>& nums) {
        for (int i = 0; i < nums.size(); i++) {
            nums[i] = (nums[i] < 0 ? -nums[i] : nums[i]);
        }
        std::sort(nums.rbegin(), nums.rend());

        if (nums[1] == 0) {
            return 0;
        }

        return 1LL * nums[0] * nums[1] * inf;
    }
};