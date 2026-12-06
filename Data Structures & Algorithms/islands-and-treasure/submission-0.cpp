class Solution {
    vector<vector<int>>visit;
    vector<vector<int>>level;
    queue<pair<int,int>>q;
    vector<pair<int,int>>movements={{0,-1},{0,1},{-1,0},{1,0}};
public:
    void islandsAndTreasure(vector<vector<int>>& grid) {
        visit=vector<vector<int>>(grid.size(),vector<int>(grid[0].size(),0));
        level=vector<vector<int>>(grid.size(),vector<int>(grid[0].size(),0));
        return bfs(grid);
    }
    void bfs(vector<vector<int>>&grid){
         int rows=grid.size(),cols=grid[0].size();
         for(int i=0;i<grid.size();i++){
            for(int j=0;j<grid[0].size();j++){
                if(grid[i][j]==0){
                    visit[i][j]=1;
                    level[i][j]=0;
                    q.push({i,j});
                }
            }
         }
         while(!q.empty()){
            auto v=q.front();
            q.pop();
            int v_x=v.first;
            int v_y=v.second;
            for(auto movement:movements){
                int child_x=v_x+movement.first;
                int child_y=v_y+movement.second;
                if(min(child_x,child_y)<0||child_x==rows||child_y==cols||
                grid[child_x][child_y]==-1||visit[child_x][child_y])continue;
                visit[child_x][child_y]=1;
                q.push({child_x,child_y});
                level[child_x][child_y]=level[v_x][v_y]+1;

                grid[child_x][child_y]=level[child_x][child_y];
            }
         }
         return;
    }
};

