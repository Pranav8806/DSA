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
    int countCompleteComponents(int n, vector<vector<int>>& edges) {
        par.resize(n);
        rank.resize(n);
        for(int i=0;i<n;i++){
            par[i]=i;
            rank[i]=0;
        }
        int cnt=0;
        for(int i=0;i<edges.size();i++){
            int a=edges[i][0];
            int b=edges[i][1];
            unite(a,b);
        }
        //counting nodes in a component 
        vector<int>nodes(n,0);
        for(int i=0;i<n;i++){
            nodes[find(i)]++;
        };
        //counting edges in component
        vector<int>edge(n,0);
        for(int i=0;i<edges.size();i++){
            edge[find(edges[i][0])]++;
        }
        //edges=k*(k-1)/2 ->complet component
        for(int i=0;i<n;i++){
            if(nodes[i]>0){
                int k=nodes[i];
                if(edge[i]==(k*(k-1))/2) cnt++;
            }
        }
    return cnt;
    }
};