class Solution {
public:
    long long minimalKSum(vector<int>& nums, int k) {
        long long start = 1;
        long long sum = 0;
        int count = 0;
        int n = nums.size();
        sort(nums.begin(), nums.end());
        for (int i = 0; i < n; i++) {
            if (nums[i] < start) {
                continue;
            }
            long long missing = nums[i] - start;
            if (missing >= k) {
                sum += 1LL * k * (2 * start + k - 1) / 2;
                return sum;
            }

            sum += (missing * (start + nums[i] - 1)) / 2;
            k -= missing;
            start = nums[i] + 1;
        }
        sum += 1LL * k * (2 * start + k - 1) / 2;

        return sum;
    }
};