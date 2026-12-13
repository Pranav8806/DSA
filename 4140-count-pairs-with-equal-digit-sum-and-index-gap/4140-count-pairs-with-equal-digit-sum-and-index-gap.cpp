class Solution {
public:
    long long sum(int n){
        long long sm=0;
        while(n!=0){
            sm+=n%10;
            n=n/10;
        }
    return sm;
    }
    long long countPairs(vector<int>& nums, int d) {
        long long cnt=0;
        unordered_map<int,int>mp;
        for(int i=d;i<nums.size();i++){
            int it=sum(nums[i-d]);
            mp[it]++;
            int curr=sum(nums[i]);
            cnt+=mp[curr];
        }
    return cnt;
    }
};