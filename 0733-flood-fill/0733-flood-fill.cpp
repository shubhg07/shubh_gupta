class Solution {
private:
    vector<vector<int>> dfs(int sr, int sc, vector<vector<int>>& visited,
                            vector<vector<int>>& image, int color,int old) {


        image[sr][sc] = color;

        int m = image.size();
        int n = image[0].size();

        vector<int> row = {-1, 0, 1, 0};
        vector<int> col = {0, 1, 0, -1};

        for (int i = 0; i < 4; i++) {
            int nrow = sr + row[i];
            int ncol = sc + col[i];

            if (nrow >= 0 && ncol >= 0 && nrow < m && ncol < n &&
                !visited[nrow][ncol] && image[nrow][ncol] == old) {

                visited[nrow][ncol] = 1;
                dfs(nrow, ncol, visited, image, color, old);
            }
        }
        return image;
    }

public:
    vector<vector<int>> floodFill(vector<vector<int>>& image, int sr, int sc,int color) {

        int old = image[sr][sc];
        if(old == color) return image;

        int m = image.size();
        int n = image[0].size();
        
        vector<vector<int>> visited(m, vector<int>(n, 0));
        visited[sr][sc] = 1;
        
        return dfs(sr, sc, visited, image, color, old);
    }
};