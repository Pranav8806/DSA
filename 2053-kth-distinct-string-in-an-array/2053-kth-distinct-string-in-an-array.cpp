class Solution {
public:
    string kthDistinct(vector<string>& arr, int k) {
        unordered_map<string,int >mp;
        vector<string>order;
        for(auto s: arr){
            mp[s]++;
            order.push_back(s);
        }
        int i=0;
        for(auto it :order){
            if(mp[it]==1){
                i++;
                if( i==k) return it;
            }
        }
    return "";
    }
};