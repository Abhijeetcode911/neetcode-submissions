
class Solution {
public:
    int orangesRotting(vector<vector<int>>& grid) {
        int n = grid.size();
        int m = grid[0].size();
        queue<vector<int>> q;  // Using queue for BFS
        int freshOranges = 0;  // Track the number of fresh oranges
        int time = 0;

        // Push all initially rotten oranges into the queue and count fresh oranges
        for (int i = 0; i < n; i++) {
            for (int j = 0; j < m; j++) {
                if (grid[i][j] == 2) {
                    q.push({i, j, 0});  // Push {x, y, time}
                } else if (grid[i][j] == 1) {
                    freshOranges++;
                }
            }
        }

        // Directions for top, right, bottom, left
        int dx[] = {0, 1, 0, -1};
        int dy[] = {-1, 0, 1, 0};

        // BFS to rot all reachable fresh oranges
        while (!q.empty()) {
            vector<int> a = q.front();
            q.pop();
            int x = a[0];
            int y = a[1];
            int t = a[2];
            time = max(time, t);  // Track the maximum time

            // Explore all 4 directions
            for (int i = 0; i < 4; i++) {
                int nx = x + dx[i];
                int ny = y + dy[i];

                // Check if the neighbor is within bounds and is a fresh orange
                if (nx >= 0 && ny >= 0 && nx < n && ny < m && grid[nx][ny] == 1) {
                    grid[nx][ny] = 2;  // Mark as rotten
                    freshOranges--;  // Reduce fresh orange count
                    q.push({nx, ny, t + 1});  // Push the new rotten orange with updated time
                }
            }
        }

        // If there are still fresh oranges left, return -1
        if (freshOranges > 0) {
            return -1;
        }

        return time;
    }
};
