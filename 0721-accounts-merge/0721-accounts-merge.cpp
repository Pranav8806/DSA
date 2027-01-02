class Solution {
public:
    vector<int>par;
    int findpar(int x){
        if(par[x]==x) return x;
        return findpar(par[x]);
    }
    vector<vector<string>> accountsMerge(vector<vector<string>>& accounts) {
        int n=accounts.size();
        par.resize(n);
        for(int i=0;i<n;i++){
            par[i]=i;
        }
        unordered_map<string,int>mp;
        for(int i=0;i<accounts.size();i++){
            for(int j=1;j<accounts[i].size();j++){
                if(mp.count(accounts[i][j])){
                    int u=findpar(i);
                    int v=findpar(mp[accounts[i][j]]);
                    par[u]=v;
                }
                else {
                    mp[accounts[i][j]]=i;
                }
            }
        }
        vector<set<string>>merged(n);
        for(int i=0;i<n;i++){
            int par_i=findpar(i);
            for(int j=1;j<accounts[i].size();j++){
                merged[par_i].insert(accounts[i][j]);
            }
        }
        vector<vector<string>>ans;
        for(int i=0;i<n;i++){
            if(merged[i].empty()) continue;
            vector<string>temp;
            temp.push_back(accounts[i][0]);
            for(auto it:merged[i]){
                temp.push_back(it);
            }
            if(!temp.empty())
                ans.push_back(temp);        }
    return ans;
    }
};