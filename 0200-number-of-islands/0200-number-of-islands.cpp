class Solution {
public:
    int numIslands(vector<vector<char>>& grid) {
        static constexpr int dr[4] = {1, -1, 0, 0};
        static constexpr int dc[4] = {0, 0, 1, -1};
        int m = static_cast<int>(grid.size());
        int n = static_cast<int>(grid[0].size());
        int islands = 0;
        queue<pair<int, int>> q;
        for(int r = 0; r < m; ++r) {
            for(int c = 0; c < n; ++c) {
                if (grid[r][c] != '1') continue;
                ++islands;
                grid[r][c] = '0';
                q.emplace(r, c);
                while(!q.empty()) {
                    auto [cr, cc] = q.front();
                    q.pop();
                    for(int i = 0; i < 4; ++i) {
                        int nr = cr + dr[i];
                        int nc = cc + dc[i];
                        if (nr >= 0 && nr < m && nc >= 0 && nc < n && grid[nr][nc] == '1') {
                            grid[nr][nc] = '0';
                            q.emplace(nr, nc);
                        }
                    }
                }
            }
        }
        return islands;
    }
};