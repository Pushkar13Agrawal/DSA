class Solution {
public:
    int minDeletion(string s, int k) {
        map<char, int> mpp;
        for (int i = 0; i < s.size(); i++) {
            mpp[s[i]]++;
        }
        int x = mpp.size();
        int toRemove = x - k;
        if (toRemove <= 0) {
            return 0;
        }

        vector<int> freq;

        for (auto it : mpp) {
            freq.push_back(it.second);
        }

        sort(freq.begin(), freq.end());

        int ans = 0;

        for (int i = 0; i < toRemove; i++) {
            ans += freq[i];
        }

        return ans;
    }
};