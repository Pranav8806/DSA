class Solution {
public:
    class Edge{
    public:
        int v;
        int wt;
        Edge(int v,int wt){
            this->wt=wt;
            this->v=v;
        }
    };
    int findCheapestPrice(int n, vector<vector<int>>& flights, int src, int dst, int k) {
         vector<vector<Edge>>adj(n);
        for(int i=0;i<flights.size();i++){
            int u=flights[i][0];
            int v=flights[i][1];
            int wt=flights[i][2];
            adj[u].push_back(Edge(v,wt));
        }
        int cheap=0;
        vector<int>dist(n,INT_MAX);
        dist[src]=0;
        queue<tuple<int,int,int>>q;
        q.push({src,0,-1});
        while(!q.empty()){
            auto [u,cost,stops]=q.front();
            q.pop();
            for(auto e:adj[u]){
                if(dist[e.v]>cost+e.wt && stops+1<=k){
                    dist[e.v]=cost+e.wt;
                    q.push({e.v,dist[e.v],stops+1});
                }
            }
        }
        if(dist[dst]==INT_MAX) return -1;
    return dist[dst];
    }
};