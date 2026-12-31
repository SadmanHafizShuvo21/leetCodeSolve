class Solution {
public:
    string reverseWords(string s) {
        std::string str, temp;
        for (int i = 0; i < s.size(); i++) {
            if (s[i] != ' ') {
                temp.push_back(s[i]);
            }
            else {
                if (!temp.empty()) {
                    reverse(temp.begin(), temp.end());
                    str += temp + ' ';
                    temp.clear();
                }
            }
        }

        if (!temp.empty()) {
            reverse(temp.begin(), temp.end());
            str += temp;
        }

        if (!str.empty() && str.back() == ' ') {
            str.pop_back();
        }
        reverse(str.begin(), str.end());
        return str;
    }
};