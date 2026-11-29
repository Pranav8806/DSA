class Solution {
public:
    int findMirrorException(vector<int>& nums) {
        unordered_set<int>st(nums.begin(),nums.end());
        for(auto it :nums){
            int rev=0;
            int x=it;
            while(x!=0){
                int rem=x%10;
                rev=rev*10+rem;
                x=x/10;
            }
            if(!st.count(rev)) return it;
        }
        return -1;
    }
};