class Solution {
public:
    int minSteps(string s, string t) {
        int cnt=0;
        unordered_map<int,int>mp;
        for(auto ch:t){
            mp[ch]++;
        }
        for(auto ch: s){
            if(mp[ch]>0){
                mp[ch]--;
            }
            else{
                cnt++;
            }
        }
    return cnt;
    }
};