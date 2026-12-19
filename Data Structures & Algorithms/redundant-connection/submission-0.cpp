class Solution {
    private:
    int find(vector<int>&par,int v){
        if(v==par[v])return v;
        return par[v]=find(par,par[v]);
    }
    bool Union(vector<int>&par,vector<int>&size,int n1,int n2){
        int a=find(par,n1);
        int b=find(par,n2);

        if(a==b)return false;
        if(size[a]<size[b]){
            swap(a,b);
        }
        par[b]=a;
        size[a]+=size[b];
        return true;
    }
public:
    vector<int> findRedundantConnection(vector<vector<int>>& edges) {
        int n=edges.size();
        vector<int>par(n+1),size(n+1,1);
        for(int i=1;i<=n;i++){
            par[i]=i;
        }
        for(const auto&edge:edges){
            if(!Union(par,size,edge[0],edge[1]))
                return {edge[0],edge[1]};
        }
        return {};
    }
};
