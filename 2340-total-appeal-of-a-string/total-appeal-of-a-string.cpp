class Solution {
public:
    long long appealSum(string s) {
        int n = s.size();
        vector<int> last(26, -1);
        long long ans = 0;
        for (int i = 0; i < n; i++) {
            int index = s[i] - 'a';
            int prev = last[index];
            ans += (long long)(i - prev) * (n - i);
            last[index] = i;
        }
        return ans;
    }
};