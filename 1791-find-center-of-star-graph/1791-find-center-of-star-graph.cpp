class Solution {
public:
    int findCenter(vector<vector<int>>& edges) {
        vector<int>edgecount(edges.size()+2,0);
        for(int i=0;i<edges.size();i++){
            int u=edges[i][0];
            int v=edges[i][1];
            edgecount[u]++;
            edgecount[v]++;
        }
        for(int i=1;i<edgecount.size();i++){
            if(edgecount[i]>1) return i;
        }
    return -1;
    }
};