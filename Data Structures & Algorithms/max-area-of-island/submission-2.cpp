class Solution {
public:
int dfs(int x, int y,vector<vector<int>>& grid,vector<vector<int>>& vis)
    {
          vis[x][y]=1;
          int area = 0;
          int dx[] = {-1,0,1,0};
          int dy[] = {0,1,0,-1};
          for(int i=0; i<4; i++)
          {
            int nx = x + dx[i];
            int ny  = y + dy[i];
            if(nx<0 || ny<0 || nx>=grid.size() || ny>=grid[0].size())continue;
            if(grid[nx][ny]==1 && vis[nx][ny]==0)
            {
                 
                 area += 1 + dfs(nx,ny,grid,vis);
                 cout << nx << " " << ny <<" " << area << endl;
            }
          }
          return area;
    }
    int maxAreaOfIsland(vector<vector<int>>& grid) {
        int n = grid.size();
        int m = grid[0].size();
        int area = 0;
        vector<vector<int>> vis(n,vector<int>(m,0));
        for(int i=0; i<n; i++)
        {
            for(int j=0; j<m; j++)
            {
                if(grid[i][j]==1 && vis[i][j]==0)
                {
                   area = max(area, 1+dfs(i,j,grid,vis));
                   
                }
            }
        }
        return area ;
    }
};
