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
        int CumSum = 0;
        int Cnt = 0;
        for (int i = 0; i < n; i++) {
            CumSum += diff[i];
            if (CumSum == 0) {
                Cnt += 1;
                CumSum += 1;
                int Range = min(n - 1, i + 2);
                if (Range + 1 < n) {
                    diff[Range + 1]--;
                }
            }
        }
        return Cnt;
    }
};