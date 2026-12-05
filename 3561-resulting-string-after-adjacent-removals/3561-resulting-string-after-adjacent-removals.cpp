class Solution {
public:
    string resultingString(string s) {
        std::string st;

        for (char c : s) {
            if (!st.empty()) {
                int d = std::abs(st.back() - c);

                if (d == 1 || d == 25) {
                    st.pop_back();
                    continue;
                }
            }

            st.push_back(c);
        }

        return st;
    }
};