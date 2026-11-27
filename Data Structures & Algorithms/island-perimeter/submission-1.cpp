class Solution {
    vector<vector<int>>visited;
   
public:
    int islandPerimeter(vector<vector<int>>& grid) {
        visited=vector<vector<int>>(grid.size(),vector<int>(grid[0].size(),0));
        for(int i=0;i<grid.size();i++){
            for(int j=0;j<grid[0].size();j++){
               if(grid[i][j]==1) return dfs(grid,i,j);
            }
        }
        
    }
    int dfs(vector<vector<int>>&grid,int r,int c){
        int rows=grid.size(),cols=grid[0].size();
        
        if(min(r,c)<0||r==rows||c==cols||grid[r][c]==0)return 1;
        if(visited[r][c]==1)return 0;

        visited[r][c]=1;
        int count=0;
        count+=dfs(grid,r+1,c);
        count+=dfs(grid,r-1,c);
        count+=dfs(grid,r,c+1);
        count+=dfs(grid,r,c-1);

        return count;
    }
};