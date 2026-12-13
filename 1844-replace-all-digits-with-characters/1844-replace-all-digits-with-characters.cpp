class Solution {
public:
    string replaceDigits(string s) {
        string str;
        for (int i = 0; i < s.size(); i++) {
            if (i % 2 == 0) {
                str.push_back(s[i]);
            }
            else {
                char ch = s[i - 1] + (s[i] - '0');
                str.push_back(ch);
            }
        }

        return str;
    }
};