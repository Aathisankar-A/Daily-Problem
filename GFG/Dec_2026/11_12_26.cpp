class Solution {
  public:
    pair<int, int> bfs(int src, vector<vector<int>>& adj){
        int n = adj.size();
        vector<int> dist(n, -1);
        queue<int> q;
    
        q.push(src);
        dist[src] = 0;
    
        int node = src, mx = 0;
    
        while(!q.empty()){
            int u = q.front();
            q.pop();
    
            for(int v : adj[u]){
                if(dist[v] == -1){
                    dist[v] = dist[u] + 1;
                    q.push(v);
    
                    if(dist[v] > mx){
                        mx = dist[v];
                        node = v;
                    }
                }
            }
        }
    
        return {node, mx};
    }

    int diameter(vector<vector<int>>& adj) {
        // Code here
        int u = bfs(0, adj).first;

        return bfs(u, adj).second;
    }
};
