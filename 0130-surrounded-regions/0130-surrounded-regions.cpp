class Solution {
public:
    void solve(vector<vector<char>>& board) {
        int m = static_cast<int>(board.size());
        int n = static_cast<int>(board[0].size());
        queue<pair<int, int>> q;
        static constexpr int dr[4] = {1, -1, 0, 0};
        static constexpr int ds[4] = {0, 0, 1, -1};
        for(int i = 0; i < n; ++i) {
            if (board[0][i] == 'O'){ 
                board[0][i] = '#';
                q.emplace(0, i);
            }
            if (board[m-1][i] == 'O') {
                board[m-1][i] = '#';
                q.emplace(m-1, i);
            }
        }
        for(int i = 1; i < m - 1; ++i) {
            if (board[i][0] == 'O'){ 
                board[i][0] = '#';
                q.emplace(i, 0);
            }
            if (board[i][n-1] == 'O') { 
                board[i][n-1] = '#';
                q.emplace(i, n-1);
            }
        }
        while(!q.empty()) {
            auto [cr, cc] = q.front();
            q.pop();
            for(int i = 0; i < 4; ++i) {
                int qr = cr + dr[i];
                int qc = cc + ds[i];
                if (qr >= 0 && qr < m && qc >= 0 && qc < n && board[qr][qc] == 'O') {
                    board[qr][qc] = '#';
                    q.emplace(qr, qc);
                }
            }
        }
        for(int i = 0; i < m; ++i) {
            for(int j = 0; j < n; ++j) {
                if (board[i][j] == 'O') board[i][j] = 'X';
            }
        }
        for(int i = 0; i < m; ++i) {
            for(int j = 0; j < n; ++j) {
                if (board[i][j] == '#') board[i][j] = 'O';
            }
        }
    }
};