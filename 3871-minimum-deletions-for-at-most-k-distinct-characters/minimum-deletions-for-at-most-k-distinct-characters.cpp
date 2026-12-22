class Solution {
public:
    int minDeletion(string s, int k) {

        vector<int> freq(26, 0);

        for (int i = 0; i < s.size(); i++) {
            freq[s[i] - 'a']++;
        }

        vector<int> arr;

        for (int i = 0; i < 26; i++) {
            if (freq[i] > 0) {
                arr.push_back(freq[i]);
            }
        }

        sort(arr.begin(), arr.end());

        int toRemove = arr.size() - k;

        int ans = 0;

        for (int i = 0; i < toRemove; i++) {
            ans += arr[i];
        }

        return ans;
    }
};