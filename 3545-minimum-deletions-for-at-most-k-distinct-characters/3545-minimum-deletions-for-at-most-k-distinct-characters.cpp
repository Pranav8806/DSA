class Solution {
public:
    int minDeletion(string s, int k) {
        unordered_map<int,int>mp;
        for(auto ch :s){
            mp[ch]++;
        }
        int sz=mp.size();
        int rem=sz-k;
        vector<pair<int,int>> v(mp.begin(), mp.end());
        sort(v.begin(), v.end(), [](auto &a, auto &b) {
            return a.second < b.second;
        });
        int ans=0;
        for(auto it :v){
            if(rem>0){
                ans+=it.second;
                rem--;
            }
        }
    return ans;
    }
};