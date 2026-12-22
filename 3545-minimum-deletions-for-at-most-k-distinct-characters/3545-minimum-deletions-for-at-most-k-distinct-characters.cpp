class Solution {
public:
    using ll = long long;
    int minDeletion(string s, int k) {
        std::map<char, ll, std::greater<ll>> mp;
        for (auto x : s) {
            mp[x]++;
        }

        std::vector<ll> v;
        for (auto [x, cnt] : mp) {
            v.push_back(cnt);
        }

        std::sort(v.rbegin(), v.rend());

        if (v.size() <= k) {
            return 0;
        }
        
        ll ans = 0;
        for (int i = k; i < v.size(); i++) {
            ans += v[i];
        }

        return ans;
    }
};