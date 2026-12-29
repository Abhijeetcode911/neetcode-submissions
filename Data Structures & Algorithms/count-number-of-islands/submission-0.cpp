class Solution {
public:
    void dfs(int x, int y,vector<vector<char>>& grid,vector<vector<int>>& vis)
    {
          vis[x][y]=1;
         
          int dx[] = {-1,0,1,0};
          int dy[] = {0,1,0,-1};
          for(int i=0; i<4; i++)
          {
            int nx = x + dx[i];
            int ny  = y + dy[i];
            if(nx<0 || ny<0 || nx>=grid.size() || ny>=grid[0].size())continue;
            if(grid[nx][ny]=='1' && vis[nx][ny]==0)
            {
                 cout << nx << ny << endl;
                dfs(nx,ny,grid,vis);
            }
          }
    }
    int numIslands(vector<vector<char>>& grid) {
        int n = grid.size();
        int m = grid[0].size();
        int cnt = 0;
        vector<vector<int>> vis(n,vector<int>(m,0));
        for(int i=0; i<n; i++)
        {
            for(int j=0; j<m; j++)
            {
                if(grid[i][j]=='1' && vis[i][j]==0)
                {
                   cnt++;
                   dfs(i,j,grid,vis);
                }
            }
        }
        return cnt ;
    }
};
