class Solution {
    vector<vector<bool>> pacific;
    vector<vector<bool>> atlantic;
    
public:
    
    vector<vector<int>> pacificAtlantic(vector<vector<int>>& heights) {
        int m = heights.size();
        int n = heights[0].size();
        pacific.assign(m, vector<bool>(n, false));
        atlantic.assign(m, vector<bool>(n, false));

        for(int i=0;i<m;i++){
            dfs(i,0,heights,pacific);
        }
        for(int j=0;j<n;j++){
            dfs(0,j,heights,pacific);
        }
        for(int i=0;i<m;i++){
            dfs(i,n-1,heights,atlantic);
        }
        for(int j=0;j<n;j++){
            dfs(m-1,j,heights,atlantic);
        }
        vector<vector<int>>res;
        for(int i=0;i<m;i++){
            for(int j=0;j<n;j++){
                if(pacific[i][j] && atlantic[i][j]){
                    res.push_back({i,j});
                }
            }
        }
        return res;
    }
    void dfs(int r,int c,vector<vector<int>>&heights,vector<vector<bool>>&visited){
        int rows=heights.size();
        int cols=heights[0].size();
        visited[r][c] = true;
        int dr[4] = {1, -1, 0, 0};
        int dc[4] = {0, 0, 1, -1};
        for(int d=0; d<4; d++){
            int nr = r + dr[d];
            int nc = c + dc[d];
            if(nr >= 0 && nr < rows && nc >= 0 && nc < cols && !visited[nr][nc] && heights[nr][nc] >= heights[r][c]){
                dfs(nr, nc, heights, visited);
            }
        }
    }
};

