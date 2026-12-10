class Solution {
    vector<int>visit;
public:
    int countComponents(int n, vector<vector<int>>& edges) {
           visit=vector<int>(n,0);
           unordered_map<int,vector<int>>adj;
           for(vector<int>edge:edges){
            adj[edge[0]].push_back(edge[1]);
            adj[edge[1]].push_back(edge[0]);
           }
           int count=0;
           for(int i=0;i<n;i++){
            if(visit[i]==1)continue;
            dfs(i,adj);
            count++;
           }
           return count;
    }
    void dfs(int i,unordered_map<int,vector<int>>&adj){
        if(visit[i]==1)return;
        visit[i]=1;
        for(int child:adj[i]){
            dfs(child,adj);
        }
    }
};
