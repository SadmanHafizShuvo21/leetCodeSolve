class Solution {
public:
    using ll = long long;
    int minLights(vector<int>& lights) {
        int n = lights.size();
        vector<int> diff(n + 2, 0);
        for (int i = 0; i < n; i++) {
            if (lights[i] > 0) {
                int l = max(0, i - lights[i]);
                int r = min(n - 1, i + lights[i]);
                diff[l]++;
                diff[r + 1]--;
            }
        }

        ll ans = 0, cover = 0, extra = -1;
        for (int i = 0; i < n; i++) {
            cover += diff[i];
            if (i <= extra) {
                continue;
            }

            if (cover == 0) {
                ans++;
                extra = i + 2;
            }
        }

        return ans;
    }
};