class Solution {
private:
    // Explore all connected land cells using DFS.
    void DFSS(int r, int c, vector<vector<char>>& grid,
             vector<vector<int>>& vis) {

        vis[r][c] = 1;

        int m = grid.size();
        int n = grid[0].size();

        // Four possible movement directions.
        vector<int> delRow = {-1, 0, 1, 0};
        vector<int> delCol = {0, -1, 0, 1};

        for (int i = 0; i < 4; i++) {
            int nRow = r + delRow[i];
            int nCol = c + delCol[i];

            // Check boundaries, land, and visited status.
            if (nRow >= 0 && nRow < m &&
                nCol >= 0 && nCol < n &&
                grid[nRow][nCol] == '1' &&
                !vis[nRow][nCol]) {

                DFSS(nRow, nCol, grid, vis);
            }
        }
    }

public:
    int numIslands(vector<vector<char>>& grid) {
        int m = grid.size();
        int n = grid[0].size();

        vector<vector<int>> vis(m, vector<int>(n, 0));

        int cnt = 0;

        // Traverse every cell in the grid.
        for (int i = 0; i < m; i++) {
            for (int j = 0; j < n; j++) {

                // A new unvisited land cell indicates a new island.
                if (grid[i][j] == '1' && !vis[i][j]) {
                    cnt++;

                    // Explore the entire connected island.
                    DFSS(i, j, grid, vis);
                }
            }
        }

        return cnt;
    }
};