class Solution {
  public:
    int longestCycle(vector<vector<int>>& adj) {
        // code here
        int n = adj.size();
        vector<int> vis(n, 0), dist(n, 0);

        int ans = -1, id = 0;

        for(int i = 0; i < n; i++){
            if(vis[i]) continue;

            int u = i;
            int d = 0;
            id++;

            while(u != -1 && !vis[u]){
                vis[u] = id;
                dist[u] = d++;

                u = adj[u].empty() ? -1 : adj[u][0];
            }

            if(u != -1 && vis[u] == id){
                ans = max(ans, d - dist[u]);
            }
        }

        return ans;
    }
};
