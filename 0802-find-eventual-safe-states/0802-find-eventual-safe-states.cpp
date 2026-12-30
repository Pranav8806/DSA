class Solution {
public:
    vector<int> eventualSafeNodes(vector<vector<int>>& graph) {
        int v=graph.size();
        vector<vector<int>>rev(v);
        for(int i=0;i<graph.size();i++){
            for(auto it :graph[i]){
                rev[it].push_back(i);
            }
        }
        vector<int>indegree(v,0);
        for(int i=0;i<rev.size();i++){
            for(auto it:rev[i]){
                indegree[it]++;
            }
        }
        queue<int>q;
        for(int i=0;i<indegree.size();i++){
            if(indegree[i]==0){
                q.push(i);
            }
        }
        vector<int>ans;
        while(!q.empty()){
            int node=q.front();
            q.pop();
            ans.push_back(node);
            for(auto neigh:rev[node]){
                indegree[neigh]--;
                if(indegree[neigh]==0){
                    q.push(neigh);
                }
            }
        }
        sort(ans.begin(),ans.end());
        return ans;
    }
};