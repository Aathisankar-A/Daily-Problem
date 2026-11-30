class Solution {
  public:
    int mod = 1e9 + 7;
    
    int dfs(int node, int v, vector<vector<int>>& adj, vector<int>& dp){
        if(node == v) return 1;

        if(dp[node] != -1) return dp[node];

        long long res = 0;

        for(auto &k : adj[node]){
            res = (res + dfs(k, v, adj, dp)) % mod;
        }

        return dp[node] = res;
    }
        
    int countPaths(vector<vector<int>> &adj, int u, int v) {
        // code here
        int n = adj.size();
        vector<int> dp(n, -1);

        return dfs(u, v, adj, dp);
    }
};
