class Solution {
public:
    long long maxProduct(vector<int>& nums) {
        int m=INT_MIN,sm=INT_MIN,temp;
        for(int i=0;i<nums.size();i++){
            temp=abs(nums[i]);
            if(temp>m){
                sm=m;
                m=temp;
            }
            else if(temp>sm){
                sm=temp;
            }

        }
        // if(nums[nums.size()-1]==0){
        //     return 0;
        // }
        long long prod=100000;
        prod*=m;
        prod*=sm;
        return prod;
    }
};