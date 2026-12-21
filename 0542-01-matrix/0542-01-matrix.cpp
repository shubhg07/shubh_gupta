class Solution {
public:
    vector<vector<int>> updateMatrix(vector<vector<int>>& mat) {
        
        int m = mat.size();
        int n = mat[0].size();

        vector<vector<int>> visited(m,vector<int>(n,0));
        //vector<vector<int>> distance(m,vector<int>(n,0)); // my answer matrix
        queue<pair<pair<int,int>,int>> q; // x,y , distance from 0

        for (int i = 0; i < m; i++) {
            for (int j = 0; j < n; j++) {

                if(mat[i][j] == 0) {

                    q.push({{i,j},0});
                    // distance[i][j] = 0;
                    mat[i][j] = 0;
                    visited[i][j] = 1;
                }
            }
        }

        vector<int> row = {-1,0,1,0};
        vector<int> col = {0,1,0,-1};

        while (!q.empty()) {

            int x = q.front().first.first;
            int y = q.front().first.second;
            int dis = q.front().second;
            q.pop();
            // distance[x][y] = dis;
            mat[x][y] = dis;

            for (int i = 0; i < 4; i++) {
                
                int nx = x + row[i];
                int ny = y + col[i];

                if(nx >= 0 && nx < m && ny >= 0 && ny < n && !visited[nx][ny]){
                    visited[nx][ny] = 1;
                    q.push({{nx,ny},dis+1});
                }
            }
        }
    // return distance;
    return mat;
    }
};