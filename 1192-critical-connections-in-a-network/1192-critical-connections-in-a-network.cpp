class Solution {
public:
    int timer=0;
    int n;
    vector<vector<int>>adj;
    vector<bool>vis;
    vector<int>disct;
    vector<int>low;
    vector<vector<int>>ans;
    void dfs(int u,int parU){
        vis[u]=true;
        disct[u]=low[u]=timer++;
        for(auto v:adj[u]){
            if(!vis[v]){
                dfs(v,u);
                low[u]=min(low[u],low[v]);
                if(low[v]>disct[u]){
                    ans.push_back({u,v});
                }
            }
            else if(vis[v] && v!=parU){
                low[u]=min(low[u],disct[v]);
            }
        }
    }
    vector<vector<int>> criticalConnections(int n, vector<vector<int>>& connections) {
        this->n=n;  
        adj.resize(n);
        vis.resize(n,false);
        disct.resize(n,-1);
        low.resize(n,-1);
        for(int i=0;i<connections.size();i++){
            int u=connections[i][0];
            int v=connections[i][1];
            adj[u].push_back(v);
            adj[v].push_back(u);
        }
        for(int i=0;i<n;i++){
            if(!vis[i]) dfs(i,i);
        }
        return ans;
    }
};