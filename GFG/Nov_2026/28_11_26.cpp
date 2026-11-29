class Solution {
  public:
    bool checkPath(vector<vector<int>> &adj, int u, int v) {
        // code here
        int n = adj.size();

        vector<bool> vis(n, false);
        queue<int> q;

        q.push(u);
        vis[u] = true;

        while(!q.empty()){
            int node = q.front();
            q.pop();

            if(node == v){
                return true;
            }

            for(auto x : adj[node]){
                if(!vis[x]){
                    vis[x] = true;
                    q.push(x);
                }
            }
        }

        return false;
    }
};
