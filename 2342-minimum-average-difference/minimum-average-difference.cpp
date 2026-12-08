class Solution {
public:
    int minimumAverageDifference(vector<int>& nums) {
        int n = nums.size();
        vector<long long> suff(n), pre(n);
        pre[0] = nums[0];
        for (int i = 1; i < n; i++) {
            pre[i] = pre[i - 1] + nums[i];
        }
        suff[n - 1] = nums[n - 1];
        for (int i = n - 2; i >= 0; i--) {
            suff[i] = suff[i + 1] + nums[i];
        }
        int ans = 0;
        long long min = LLONG_MAX;

        for (int i = 0; i < n; i++) {
            long long leftsum = pre[i] / (i + 1);
            long long rightsum = 0;
            if (i != n - 1) {
              rightsum =  suff[i + 1] / (n - i - 1);
            }
            long long diff = abs(leftsum - rightsum);
            if (min > diff) {
                min = diff;
                ans = i;
            }
        }
        return ans;
    }
};