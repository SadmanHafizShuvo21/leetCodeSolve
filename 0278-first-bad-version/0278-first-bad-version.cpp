// The API isBadVersion is defined for you.
// bool isBadVersion(int version);

class Solution {
public:
    using ll = long long;
    
    int firstBadVersion(int n) {
        ll l = 1, r = n, ans = 1;
        while (l <= r) {
            ll mid = (l + r) / 2;
            if (isBadVersion(mid)) {
                r = mid - 1;
                ans = mid;
            }
            else {
                l = mid + 1;
            }
        }

        return ans;
    }
};