class Solution {
public:
    int findSpecialInteger(vector<int>& arr) {
        int n = arr.size();
        int more = n / 4;

        int first = arr[0];
        int cnt = 1;

        for (int i = 1; i < n; i++) {

            if (arr[i] == first) {
                cnt++;
            }
            else {
                first = arr[i];
                cnt = 1;
            }

            if (cnt > more) {
                return first;
            }
        }

        return first;
    }
};