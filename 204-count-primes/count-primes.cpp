class Solution {
public:
    int countPrimes(int n) {
        if (n <= 2)
            return 0;
        vector<bool> ans(n, true);
        ans[0] = false;
        ans[1] = false;
        for (long long i = 2; 1LL * i * i < n; i++) {
            if (ans[i] == true) {
                for (long long j = 1LL * i * i; j < n; j += i) {
                    ans[j] = false;
                }
            }
        }
        int cnt = 0;
        for (int i = 0; i < n; i++) {
            if (ans[i] == true)
                cnt++;
        }
        return cnt;
    }
};