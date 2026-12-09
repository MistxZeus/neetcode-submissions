class Solution {
public:
    vector<bool> checkIfPrerequisite(int numCourses, vector<vector<int>>& prerequisites, vector<vector<int>>& queries) {
        unordered_map<int,vector<int>>adj;
        for(vector<int>edge:prerequisites){
            int src=edge[0],dst=edge[1];
            adj[dst].push_back(src);
        }
        unordered_map<int,unordered_set<int>>preMap;
        for(int i=0;i<numCourses;i++){
            dfs(i,preMap,adj);
        }
        vector<bool>res;
        for(auto& query:queries){
            res.push_back(preMap[query[1]].count(query[0]));
        }
        return res;
        
    }
    unordered_set<int>& dfs(int i,unordered_map<int,unordered_set<int>>&preMap,unordered_map<int,vector<int>>&adj){
       if(preMap.count(i)){
           return preMap[i];
       }
       preMap[i]=unordered_set<int>();
       for(int child:adj[i]){
          auto& cur=dfs(child,preMap,adj);
          preMap[i].insert(cur.begin(),cur.end());
       }
       preMap[i].insert(i);
       return preMap[i];
    }

};