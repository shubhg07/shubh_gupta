class Solution {
private:
    bool dfs(int node, vector<vector<int>>& graph, vector<int>& visited,
             int color) {

        int n = graph.size();
        visited[node] = color;

        for (auto it : graph[node]) {

            if (visited[it] == -1) {
                if(dfs(it, graph, visited, !color) == false){
                    return false;
                }
            }

            else if (visited[it] == visited[node]) {
                return false;
            }
        }
        return true;
    }

public:
    bool isBipartite(vector<vector<int>>& graph) {
        int n = graph.size();
        vector<int> visited(n, -1);
        for (int i = 0; i < n; i++) {
            if (visited[i] == -1) {
                if (dfs(i, graph, visited, 0) == false) {
                    return false;
                }
            }
        }
        return true;
    }
};