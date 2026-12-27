class Solution {
public:
    long long findPermutationDifference(string s, string t) {
        multimap<char, int> mp;
        for(int i=0;i<t.length();i++){
            mp.insert({t[i], i});
        }
        long long ans=0;
        for(int i=0;i<s.length();i++){
            auto it=mp.find(s[i]);
            if(it != mp.end()){
                ans+=abs(i-it->second);
                mp.erase(it);
            }
        }
    return ans;
    }
};