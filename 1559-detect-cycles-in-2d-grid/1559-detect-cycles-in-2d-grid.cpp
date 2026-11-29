class Solution {
private:
//chill we didnt alter
    bool bfs(int startR, int startC, vector<vector<char>>& grid, vector<vector<int>>& vis) {
        int m = grid.size();
        int n = grid[0].size();
        vis[startR][startC] = 1;
        queue<pair<pair<int, int>, pair<int, int>>> q;
        q.push({{startR, startC}, {-1, -1}});
        int dr[] = {-1, 0, 1, 0};
        int dc[] = {0, 1, 0, -1};
        while (!q.empty()) {
            int r = q.front().first.first;
            int c = q.front().first.second;
            int pr = q.front().second.first;
            int pc = q.front().second.second;
            q.pop();
             for(int i = 0; i < 4; i++) {
                int nr = r + dr[i];
                int nc = c + dc[i];
                if (nr >= 0 && nr < m && nc >= 0 && nc < n && grid[nr][nc] == grid[r][c]) {
                    if (!vis[nr][nc]) {
                        vis[nr][nc] = 1;
                        q.push({{nr, nc}, {r, c}});
                    } else if (nr != pr || nc != pc) {
                        return true;
                    }
                }
            }
        }
        return false;
    }
public:
    bool containsCycle(vector<vector<char>>& grid) {
        int m = grid.size();
        int n = grid[0].size();
        vector<vector<int>> vis(m, vector<int>(n, 0));
        for (int i = 0; i < m; i++) {
            for (int j = 0; j < n; j++) {
                if (!vis[i][j]) {
                    if (bfs(i, j, grid, vis)) return true;
                }
            }
        }
        return false;
    }
};