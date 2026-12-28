class Solution {
public:
    bool areOccurrencesEqual(string s) {
        int hash[26] = {0};
        for (int i = 0; i < s.size(); i++) {
            hash[s[i] - 'a']++;
        }
        int freq = 0;
        for (int i = 0; i < 26; i++) {
            if (hash[i] != 0) {
                if (freq == 0)
                    freq = hash[i];
                else if (hash[i] != freq)
                    return false;
            }
        }
        return true;
    }
};