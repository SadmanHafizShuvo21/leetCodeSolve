
class Solution {
public:
    std::vector<int> arrayChange(std::vector<int>& nums, std::vector<std::vector<int>>& operations) {
        std::unordered_map<int, int> mp;
        for (int i = 0; i < nums.size(); i++) {
            mp[nums[i]] = i;
        }

        for (auto &op : operations) {
            int x = op[0], y = op[1], idx = mp[x];
            nums[idx] = y;

            mp[y] = idx;
            mp.erase(x);
        }

        return nums;
    }
};
