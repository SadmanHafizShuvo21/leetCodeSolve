class Solution {
public:
    using ll = long long;
    ll reverseNum(ll n) {
        ll rev = 0;

        while (n > 0) {
            ll digit = n % 10;
            rev = rev * 10 + digit;
            n /= 10;
        }

        return rev;
    }

    int findMirrorException(vector<int>& nums) {
        std::set<int> s;
        for (int i = 0; i < nums.size(); i++) {
            s.insert(nums[i]);
        }
        
        for (int i = 0; i < nums.size(); i++) {
            ll x = reverseNum(nums[i]);

            if (!s.count(x)) {
                return nums[i];
            }
        }

        return -1;
    }
};