class Solution {
public:

    long long maxProduct(vector<int>& nums) {
        int largest=INT_MIN;
        int Slargest=INT_MIN;
        for(int i=0;i<nums.size();i++){
            if(abs(nums[i])>largest){
                Slargest=largest;
                largest=abs(nums[i]);
            }
            else if(abs(nums[i])>Slargest){
                Slargest =abs(nums[i]);
            }
        }
        return 1LL*largest*Slargest*1e5;
    }
};