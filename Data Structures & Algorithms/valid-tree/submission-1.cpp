class Solution {
    unordered_map<int,vector<int>>adj;
    vector<int>visit;
public:
    bool validTree(int n, vector<vector<int>>& edges) {
          if(edges.size()!=n-1)return false;
          visit=vector<int>(n,0);
          for(vector<int>edge:edges){
             int src=edge[0],dst=edge[1];
             adj[src].push_back(dst);
             adj[dst].push_back(src);//added unidirectionally
          }
          bool isLoopExists=false;
          for(int i=0;i<n;i++){
            if(visit[i]==1)continue;
            if(dfs(i,-1)){
                return false;
            }
          }
          return true;
    }
    bool dfs(int i,int par){
        visit[i]=1;
        for(int child:adj[i]){
            if(child==par)continue;
            if(visit[child]==1)return true;
            if(dfs(child,i))return true;

            
        }
        return false;
    }
};
