class Solution {
public:
    void dfs(int x, int y, vector<vector<int>>& heights,vector<vector<pair<int,int>>>& sd,vector<vector<int>>& vis)
    {
       cout << x << y << endl;
       int n = heights.size();
       int m = heights[0].size();
       bool p = sd[x][y].first;
       bool a = sd[x][y].second;
       vis[x][y]=1;
       int dx[] = {-1,0,1,0};
       int dy[] = {0,1,0,-1};
       for(int i=0; i<4; i++)
       {
        int nx = x + dx[i];
        int ny = y + dy[i];
        if(nx < 0 || ny < 0 || nx >= n || ny >= m)continue;
        // if(sd[nx][ny].first==1&&sd[nx][ny].second==1)continue;
        if(heights[nx][ny]>=heights[x][y])
        {
            if(sd[nx][ny].first==0 && p)sd[nx][ny].first=p;
            if(sd[nx][ny].second==0 && a)sd[nx][ny].second=a;
            if(vis[nx][ny]==0)dfs(nx,ny,heights,sd,vis);
            //dfs(nx,ny,heights,sd,vis);
            
        }
       }
    }
    vector<vector<int>> pacificAtlantic(vector<vector<int>>& heights) {
        int n = heights.size();
        int m = heights[0].size();
        vector<vector<pair<int,int>>> sd(n,vector<pair<int,int>>(m,{0,0}));
        
        for(int i=0; i<m; i++)
        {
            
            sd[0][i].first=1;
            sd[n-1][i].second=1;
            
        }
       
        for(int i=0; i<n; i++)
        {
            sd[i][0].first=1;
            sd[i][m-1].second=1;
          
            
        }
         vector<vector<int>> visa(n,vector<int>(m,0));
          vector<vector<int>> visp(n,vector<int>(m,0));
          for(int i=0; i<m; i++)
        {
            
           
            dfs(0,i,heights,sd,visa);
            dfs(n-1,i,heights,sd,visp);
        }
        for(int i=0; i<n; i++)
        {
           
           
            dfs(i,0,heights,sd,visa);
            dfs(i,m-1,heights,sd,visp);
            
        }
        vector<vector<int>> ans;
        for(int i=0; i<n; i++)
        {
            for(int j=0; j<m; j++)
            {
             if(sd[i][j].first==1 && sd[i][j].second==1)
             {
                ans.push_back({i,j});
             }
            }
        }
        return ans;
    }
};
