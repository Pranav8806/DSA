class Solution {
public:
    vector<int>par;
    vector<int>rank;
    int find(int x){
        if(par[x]==x) return x;
        return find(par[x]);
    }
    void unite(int a ,int b){
        int parA=find(a);
        int parB=find(b);
        if(parA==parB) return;
        if(rank[parA]==rank[parB]){
            par[parB]=parA;
            rank[parA]++;
        }
        else if(rank[parA]>rank[parB]){
            par[parB]=parA;
        }
        else {
            par[parA]=parB;
        }
    }
    bool validPath(int n, vector<vector<int>>& edges, int src, int dest) {
        par.resize(n);
        rank.resize(n);
        for(int i=0;i<n;i++){
            par[i]=i;
            rank[i]=0;
        }
        for(int i=0;i<edges.size();i++){
            int a=edges[i][0];
            int b=edges[i][1];
            unite(a,b);
        }
        if(find(src)==find(dest)) return true;
    return false;
    }
};