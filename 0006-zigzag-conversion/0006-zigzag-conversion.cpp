class Solution {
public:
    string convert(string s, int nr) {
        if (nr == 1 || nr >= s.size()) {
            return s;
        }

        std::vector<std::string> str(nr);
        int row = 0, dir = 1;
        for (char c : s) {
            str[row] += c;

            if (row == 0) {
                dir = 1;
            }
            else if (row == nr - 1) {
                dir = -1;
            }
            row += dir;
        }

        std::string ans;
        for (auto x : str) {
            ans += x;
        }

        return ans;
    }
};