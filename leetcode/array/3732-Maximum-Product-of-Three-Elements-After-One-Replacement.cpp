class Solution {
public:
    long long maxProduct(vector<int>& nums) {
        for(int i=0;i<nums.size();i++){
            nums[i]=abs(nums[i]);
        }
        sort(nums.begin(),nums.end());
        if(nums[nums.size()-1]==0){
            return 0;
        }
        long long prod=100000;
        prod*=nums[nums.size()-1];
        prod*=nums[nums.size()-2];
        return prod;
    }
};