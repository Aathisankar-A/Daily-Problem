class Solution {
  public:
    bool dfs(int node, vector<int> &vis, vector<int> &pathVis, vector<vector<int>> &adj){
        vis[node] = 1;
        pathVis[node] = 1;

        for(auto &v : adj[node]){
            if(pathVis[v]){
                return true;
            }

            if(!vis[v]){
                if(dfs(v, vis, pathVis, adj)){
                    return true;
                }
            }
        }

        pathVis[node] = 0;
        return false;
    }

    bool isCyclic(vector<vector<int>>& adj) {
        // code here
        int V = adj.size();
        vector<int> vis(V, 0);
        vector<int> pathVis(V, 0);

        for(int i = 0; i < V; i++){
            if(!vis[i]){
                if(dfs(i, vis, pathVis, adj)){
                    return true;
                }
            }
        }

        return false;
    }
};
