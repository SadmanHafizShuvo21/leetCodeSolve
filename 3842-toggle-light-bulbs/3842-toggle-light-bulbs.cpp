class Solution {
public:
    vector<int> toggleLightBulbs(vector<int>& bulbs) {
        std::map<int, int> mp;
        for (auto x : bulbs) {
            mp[x]++;
        }

        std::vector<int> res;
        for (auto [x, cnt] : mp) {
            if (cnt % 2) {
                res.push_back(x);
            }
        }

        return res;
    }
};