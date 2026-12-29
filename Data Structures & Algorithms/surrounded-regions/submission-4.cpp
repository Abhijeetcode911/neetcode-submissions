class Solution {
public:
    void dfs(int x, int y, vector<vector<char>>& board, vector<vector<int>>& vis)
    {
        cout << x << y << endl;
        int n = board.size();
        int m = board[0].size();
        vis[x][y]=1;
        int dx[] = {-1,0,1,0};
        int dy[] = {0,1,0,-1};
        for(int i=0; i<4; i++)
        {
            int nx = x + dx[i];
            int ny = y + dy[i];
            if(nx < 0 || ny < 0 || nx >= n || ny >= m)continue;
            if(board[nx][ny]=='O' && vis[nx][ny]==0)
            {
               dfs(nx,ny,board,vis);
               vis[nx][ny]=2;
            }
        }
    }
    void solve(vector<vector<char>>& board) {
        int n = board.size();
        int m = board[0].size();
        vector<pair<int,int>> v;
        vector<vector<int>> vis(n,vector<int>(m,0));
        for(int i=0; i<m; i++)
        {
            if(board[0][i]=='O')v.push_back({0,i});
            if(board[n-1][i]=='O')v.push_back({n-1,i});
        }
        for(int i=0; i<n; i++)
        {
            if(board[i][0]=='O')v.push_back({i,0});
            if(board[i][m-1]=='O')v.push_back({i,m-1});
        }
        for(int i=0; i<v.size(); i++)
        {
            
            dfs(v[i].first,v[i].second,board,vis);
            vis[v[i].first][v[i].second]=2;
        }
        for(int i=0; i<n; i++)
        {
            for(int j=0; j<m; j++)
            {
                cout << vis[i][j]<<" ";
                if(board[i][j]=='O' && vis[i][j]!=2)board[i][j]='X';
            }
            cout << endl;
        }
    }
};
