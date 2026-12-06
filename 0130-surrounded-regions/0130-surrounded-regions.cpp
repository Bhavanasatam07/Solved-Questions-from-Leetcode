
class Solution {
public:

    void dfs(int row, int col, vector<vector<char>>& board,
             int n, int m) {

        board[row][col] = 'T';

        int delrow[] = {-1, 0, 1, 0};
        int delcol[] = {0, 1, 0, -1};

        for (int k = 0; k < 4; k++) {

            int nrow = row + delrow[k];
            int ncol = col + delcol[k];

            if (nrow >= 0 && nrow < n &&
                ncol >= 0 && ncol < m &&
                board[nrow][ncol] == 'O') {

                dfs(nrow, ncol, board, n, m);
            }
        }
    }

    void solve(vector<vector<char>>& board) {

        int n = board.size();
        int m = board[0].size();

        // First column and last column
        for (int i = 0; i < n; i++) {

            if (board[i][0] == 'O')
                dfs(i, 0, board, n, m);

            if (board[i][m-1] == 'O')
                dfs(i, m-1, board, n, m);
        }

        // First row and last row
        for (int j = 0; j < m; j++) {

            if (board[0][j] == 'O')
                dfs(0, j, board, n, m);

            if (board[n-1][j] == 'O')
                dfs(n-1, j, board, n, m);
        }

        // Convert remaining O to X and T back to O
        for (int i = 0; i < n; i++) {
            for (int j = 0; j < m; j++) {

                if (board[i][j] == 'O')
                    board[i][j] = 'X';

                else if (board[i][j] == 'T')
                    board[i][j] = 'O';
            }
        }
    }
};
