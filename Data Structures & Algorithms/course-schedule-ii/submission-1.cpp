class Solution {
public:
    vector<int> findOrder(int numCourses, vector<vector<int>>& prerequisites) {
        int n=numCourses;
        unordered_map<int,vector<int>>adjList;
        for(int i=0;i<n;i++){
            adjList[i]=vector<int>();
        }
        for(vector<int>edge:prerequisites){
            int src=edge[0],dst=edge[1];
            adjList[src].push_back(dst);
        }
        vector<int>topSort;
        unordered_set<int>visit;
        unordered_set<int>path;
        for(int i=0;i<n;i++){
            if(!dfs(i,adjList,visit,path,topSort))return {};
        }
        return topSort;
    }
    bool dfs(int i,unordered_map<int,vector<int>>&adjList,
    unordered_set<int>&visit,unordered_set<int>&path,vector<int>&topSort){
        if(path.count(i)>0){
            return false;
        }
        if(visit.count(i)>0){
            return true;
        }
       
        path.insert(i);
        for(int child:adjList[i]){
            if(!dfs(child,adjList,visit,path,topSort))return false;
        } 
        visit.insert(i);
        topSort.push_back(i);
        path.erase(i);
        return true;
    }
};
