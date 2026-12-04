class Solution {
public:
    using ll = long long;
    int firstMatchingIndex(string s) {
        int l = 0, r = s.size() - 1;
        while (l <= r) {
            if (s[l] == s[r]) {
                return l;
            }
            r--;
            l++;
        }

        return -1;
    }
};