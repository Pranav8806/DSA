class Solution {
public:
    vector<int> toggleLightBulbs(vector<int>& bulbs) {
        vector<int>freq(101,0);
        for(auto it: bulbs){
            freq[it]++;
        }
        vector<int>ans;
        for(int i=0;i<freq.size();i++){
            if(freq[i]!=0 && freq[i]%2!=0){
                ans.push_back(i);
            }
        }
    return ans;
    }
};