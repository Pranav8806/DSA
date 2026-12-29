class Solution {
public:
    bool bfs(int src,vector<vector<int>>& graph, vector<int>&colour,queue<int>&q){
        q.push(src);
        while(!q.empty()){
            int node=q.front();
            q.pop();
            for(auto neigh:graph[node]){
                //check if already coloured with valid colour
                if(colour[neigh]!=-1){
                    if(colour[neigh]==colour[node]) return false;
                }
                else{
                    if(colour[node]==1){
                        colour[neigh]=0;
                    }
                    else{
                        colour[neigh]=1;
                    }
                q.push(neigh);
                }
            }
        }
    return true;
    }
    bool isBipartite(vector<vector<int>>& graph) {
        int V=graph.size();
        vector<int>colour(V,-1);
        queue<int>q;
        for(int i=0;i<V;i++){
            if(colour[i]==-1){
                if(!bfs(i,graph,colour,q)) return false;
            }
        }
    return true;
    }
};