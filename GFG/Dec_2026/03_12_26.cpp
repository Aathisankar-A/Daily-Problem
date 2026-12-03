class Solution {
  public:
    bool isSafe(int node, int col, vector<int> &color, vector<vector<int>> &adj){
        for(auto &v : adj[node]){
            if(color[v] == col){
                return false;
            }
        }

        return true;
    }

    bool solve(int node, int V, int m, vector<int> &color, vector<vector<int>> &adj){
        if(node == V){
            return true;
        }

        for(int i = 0; i < m; i++){
            if(isSafe(node, i, color, adj)){
                color[node] = i;

                if(solve(node + 1, V, m, color, adj)){
                    return true;
                }

                color[node] = -1;
            }
        }

        return false;
    }

    bool graphColoring(vector<vector<int>> &adj, int m) {
        int V = adj.size();
        vector<int> color(V, -1);

        return solve(0, V, m, color, adj);
    }
};
