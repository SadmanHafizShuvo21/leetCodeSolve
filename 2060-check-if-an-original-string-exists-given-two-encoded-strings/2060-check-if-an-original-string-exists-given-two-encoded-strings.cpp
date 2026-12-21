
class Solution {
public:
    int n, m;
    string a, b;
    map<tuple<int, int, int>, bool> dp;

    bool dfs(int i, int j, int diff) {
        auto key = make_tuple(i, j, diff);

        if (dp.count(key)) return dp[key];

        if (i == n && j == m) return diff == 0;

        bool ok = false;

        if (i < n && isdigit(a[i])) {
            int num = 0;

            for (int k = i; k < n && k < i + 3 && isdigit(a[k]); k++) {
                num = num * 10 + a[k] - '0';
                if (dfs(k + 1, j, diff + num)) ok = true;
            }
        }

        if (j < m && isdigit(b[j])) {
            int num = 0;

            for (int k = j; k < m && k < j + 3 && isdigit(b[k]); k++) {
                num = num * 10 + b[k] - '0';
                if (dfs(i, k + 1, diff - num)) ok = true;
            }
        }

        if (diff > 0 && j < m && isalpha(b[j])) {
            if (dfs(i, j + 1, diff - 1)) ok = true;
        }

        if (diff < 0 && i < n && isalpha(a[i])) {
            if (dfs(i + 1, j, diff + 1)) ok = true;
        }

        if (diff == 0 && i < n && j < m &&
            isalpha(a[i]) && isalpha(b[j]) && a[i] == b[j]) {
            if (dfs(i + 1, j + 1, 0)) ok = true;
        }

        return dp[key] = ok;
    }

    bool possiblyEquals(string s1, string s2) {
        a = s1;
        b = s2;
        n = a.size();
        m = b.size();
        dp.clear();

        return dfs(0, 0, 0);
    }
};
