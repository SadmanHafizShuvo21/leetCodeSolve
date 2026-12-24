class Solution {
public:
    using ll = long long;
    int calculateScore(string word, string chars, vector<int>& limits) {
        std::map<char, ll> mp;
        for (auto ch : word) {
            mp[ch]++;
        }

        ll ans = 0;
        for (int i = 0; i < chars.size(); i++) {
            ans += std::min((ll)limits[i], mp[chars[i]]);
        }

        return ans;
    }
};