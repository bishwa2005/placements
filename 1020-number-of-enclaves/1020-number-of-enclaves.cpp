class Solution {
public:
    int bfs(int startR, int startC, vector<vector<int>>& grid, vector<vector<int>>& vis) {
        int m = grid.size();
        int n = grid[0].size();
        queue<pair<int, int>> q;
        
        q.push({startR, startC});
        vis[startR][startC] = 1;
        
        int cells = 0;
        bool touchesBoundary = false;
        
        int dr[] = {-1, 0, 1, 0};
        int dc[] = {0, -1, 0, 1};
        
        while (!q.empty()) {
            int r = q.front().first;
            int c = q.front().second;
            q.pop();
            cells++;
            
            // Check if current cell is on the boundary
            if (r == 0 || r == m - 1 || c == 0 || c == n - 1) {
                touchesBoundary = true;
            }
            
            for (int k = 0; k < 4; k++) {
                int nr = r + dr[k];
                int nc = c + dc[k];
                
                if (nr >= 0 && nr < m && nc >= 0 && nc < n && grid[nr][nc] == 1 && !vis[nr][nc]) {
                    vis[nr][nc] = 1;
                    q.push({nr, nc});
                }
            }
        }
        
        return touchesBoundary ? 0 : cells;
    }

    int numEnclaves(vector<vector<int>>& grid) {
        int m = grid.size();
        int n = grid[0].size();
        vector<vector<int>> vis(m, vector<int>(n, 0));
        int cnt = 0;
        
        for (int i = 1; i < m - 1; i++) {
            for (int j = 1; j < n - 1; j++) {
                // Only start BFS on unvisited land cells
                if (grid[i][j] == 1 && !vis[i][j]) {
                    cnt += bfs(i, j, grid, vis);
                }
            }
        }
        
        return cnt;
    }
};
