
class Solution {
public:
    std::string getPermutation(int n, int k) {
        std::vector<int> a, fact(n + 1, 1);
        for (int i = 1; i <= n; i++) {
            a.push_back(i);
            fact[i] = fact[i - 1] * i;
        }

        k--;
        std::string ans;
        for (int i = n - 1; i >= 0; i--) {
            int idx = k / fact[i];

            ans += std::to_string(a[idx]);
            a.erase(a.begin() + idx);

            k %= fact[i];
        }

        return ans;
    }
};
