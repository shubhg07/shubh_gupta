class Solution {
public:
    int orangesRotting(vector<vector<int>>& grid) {

        int m = grid.size();
        int n = grid[0].size();

        queue<pair<int, int>> q;
        int fresh = 0;
        int minutes = 0;

        // Step 1: Push all rotten oranges into queue
        // Count all fresh oranges
        for (int i = 0; i < m; i++) {
            for (int j = 0; j < n; j++) {

                if (grid[i][j] == 2) {
                    q.push({i, j});
                }
                else if (grid[i][j] == 1) {
                    fresh++;
                }
            }
        }

        // Step 2: Multi-source BFS
        vector<int> row = {-1, 0, 1, 0};
        vector<int> col = {0, 1, 0, -1};

        while (!q.empty() && fresh > 0) {

            int size = q.size();

            for (int i = 0; i < size; i++) {

                int x = q.front().first;
                int y = q.front().second;
                q.pop();

                // Explore 4 directions
                for (int j = 0; j < 4; j++) {

                    int nrow = x + row[j];
                    int ncol = y + col[j];

                    if (nrow >= 0 && nrow < m &&
                        ncol >= 0 && ncol < n &&
                        grid[nrow][ncol] == 1) {

                        grid[nrow][ncol] = 2;
                        fresh--;

                        q.push({nrow, ncol});
                    }
                }
            }

            minutes++;
        }

        // Step 3: Check remaining fresh oranges
        if (fresh > 0) return -1;

        return minutes;
    }
};
