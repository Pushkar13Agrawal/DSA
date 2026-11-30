class Solution {
public:
    vector<vector<int>> minimumAbsDifference(vector<int>& arr) {
        vector<vector<int>> ans;
        sort(arr.begin(), arr.end());
        int n = arr.size();
        int mini = INT_MAX;
        for (int i = 0; i + 1 < arr.size(); i++) {
            mini = min(arr[i + 1] - arr[i], mini);
        }

        for (int i = 0; i + 1 < n; i++) {
            if (arr[i + 1] - arr[i] == mini) {
                ans.push_back({arr[i], arr[i + 1]});
            }
        }
        return ans;
    }
};