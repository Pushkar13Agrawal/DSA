class Solution {
public:
    vector<int> sortEvenOdd(vector<int>& nums) {
        vector<int> odd, even;
        int n = nums.size();
        for (int i = 0; i < n; i++) {
            if (i % 2 == 0) {
                even.push_back(nums[i]);
            } else {
                odd.push_back(nums[i]);
            }
        }
        sort(odd.begin(),odd.end(),greater<int>());
         sort(even.begin(),even.end());
         
        int key=0;
        for(int i=0;i<n;i+=2){
            nums[i]=even[key];
            key++;
        }
        key=0;
        for(int i=1;i<n;i+=2){
            nums[i]=odd[key];
            key++;
        }
        return nums;
    }
};