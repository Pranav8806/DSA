class Solution {
public:
    int minimumAverageDifference(vector<int>& nums) {
        int n=nums.size();
        vector<long long>prefsum(n);
        prefsum[0]=nums[0];
        long long totalsum=nums[0];
        for(int i=1;i<n;i++){
            totalsum+=nums[i];
            prefsum[i]=prefsum[i-1]+nums[i];
        }
        int mn=INT_MAX;
        int indx=-1;
        for(int i=0;i<n;i++){
            int leftavg=prefsum[i]/(i+1);
            int rightavg=0;
            if((n -i-1)!=0) rightavg=(totalsum-prefsum[i])/(n -i-1);
            int diff=abs(leftavg-rightavg);
            if(diff<mn){
                mn=diff;
                indx=i;
            }
        }
    return indx;
    }
};