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
    int minCostConnectPoints(vector<vector<int>>& points) {
        int V=points.size();
        vector<vector<Edge>>g(V);
        for(int i=0;i<V;i++){
            for(int j=0;j<V;j++){
                if(i!=j){
                    int x1=points[i][0];
                    int y1=points[i][1];
                    int x2=points[j][0];
                    int y2=points[j][1];
                    g[i].push_back(Edge(j,abs(x2-x1)+abs(y2-y1)));
                }
            }
        }
        //min heap
        priority_queue<pair<int,int>,vector<pair<int,int>>,greater<pair<int,int>>>pq;
        vector<bool>vis(V,0);
        pq.push({0,0});
        int mncost=0;
        while(!pq.empty()){
            auto t=pq.top();
            int wt=t.first;
            int u=t.second;
            pq.pop();
            if(vis[u]) continue;
            vis[u]=true;
            mncost+=wt;
            for(auto e:g[u]){
                if(!vis[e.v]) pq.push({e.wt,e.v});
            }
        }
    return mncost;
    }
};