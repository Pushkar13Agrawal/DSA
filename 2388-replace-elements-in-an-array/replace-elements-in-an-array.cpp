class Solution {
public:
    vector<int> arrayChange(vector<int>& nums, vector<vector<int>>& operations) {
        unordered_map<int ,int>mpp;
        int n=nums.size();
        for(int i=0;i<n;i++){
            mpp[nums[i]]=i;
        }
        int m=operations.size();
        for(int j=0;j<m;j++){
             int oldNum = operations[j][0];
            int newNum = operations[j][1];

            if(mpp.find(oldNum)!=mpp.end()){
                int idx= mpp[oldNum];
                mpp[newNum]=idx;
                mpp.erase(oldNum);
            }
        }
        for(auto it: mpp){
            nums[it.second]=it.first;
        }
        return nums;
    }
};