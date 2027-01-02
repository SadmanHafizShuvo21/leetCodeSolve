class Solution {
public:
    int secondHighest(string s) {
        int mx1 = -1, mx2 = -1;
        for (int i = 0; i < s.size(); i++) {
            if (s[i] >= '0' && s[i] <= '9') {
                int x = s[i] - '0';
                if (x > mx1) {
                    mx2 = mx1;
                    mx1 = x;
                }
                else {
                    if (x != mx1 && x > mx2) {
                        mx2 = x;
                    }
                }
            }
        }

        return mx2;
    }
};