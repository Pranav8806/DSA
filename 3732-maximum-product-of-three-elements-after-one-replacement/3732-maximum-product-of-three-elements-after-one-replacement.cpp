class Solution {
public:
    long long maxProduct(vector<int>& nums) {
        long long mx=100000;
        long long mx1=INT_MIN;
        long long mx2=INT_MIN;
        for(int i=0;i<nums.size();i++){
            if(nums[i]<0){
                nums[i]=-nums[i];
            }
            if(nums[i]>mx1){
                mx2=mx1;
                mx1=nums[i];
            }
            else if(nums[i]>mx2){
                mx2=nums[i];
            }
        }
    return mx1*mx2*mx;
    }
};