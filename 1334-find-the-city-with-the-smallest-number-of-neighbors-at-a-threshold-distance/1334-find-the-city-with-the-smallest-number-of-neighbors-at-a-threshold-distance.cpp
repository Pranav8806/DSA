class Solution {
public:
    int findTheCity(int n, vector<vector<int>>& edges, int distanceThreshold) {
        vector<vector<int>>dist(n,vector<int>(n,INT_MAX));
        for(int k=0;k<edges.size();k++){
            int i=edges[k][0];
            int j=edges[k][1];
            int wt=edges[k][2];
            dist[i][j]=wt;
            dist[j][i]=wt;
        }
        for(int i=0;i<n;i++){
            dist[i][i]=0;
        }
        for(int k=0;k<n;k++){
            for(int i=0;i<n;i++){
                for(int j=0;j<n;j++){
                    if(dist[i][k]!=INT_MAX && dist[k][j]!=INT_MAX){
                        dist[i][j]=min(dist[i][j],dist[i][k]+dist[k][j]);
                    }
                }
            }
        }
        vector<int>city(n,0);
        for(int i=0;i<n;i++){
            for(int j=0;j<n;j++){
                if(i!=j && dist[i][j]<=distanceThreshold){
                    city[i]++;
                }
            }
        }
        int cit=INT_MAX;
        int ans;
        for(int i=0;i<n;i++){
            if(city[i] <=cit) {
                cit = city[i];
                ans = i;
            }
        }
    return ans;
    }
};