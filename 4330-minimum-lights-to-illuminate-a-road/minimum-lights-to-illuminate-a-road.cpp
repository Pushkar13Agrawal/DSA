class Solution {
public:
    int minLights(vector<int>& lights) {
        int n = lights.size();
        vector<int> diff(n + 1, 0);
        for (int i = 0; i < n; i++) {
            int v = lights[i];
            if (v > 0) {
                int l = max(0, i - v);
                int r = min(n - 1, i + v);
                diff[l]++;
                diff[r + 1]--;
            }
        }
        int cnt = 0;
        int cumsum = 0;
        for (int i = 0; i < n; i++) {
            cumsum += diff[i];
            if (cumsum == 0) {
                cnt += 1;
                cumsum += 1;
                int R = min(n - 1, i + 2);
                if (R + 1 < n) {
                    diff[R + 1]--;
                }
            }
        }
        return cnt;
    }
};