class Solution {
  public:
    bool isCycle(vector<vector<int>>& adj) {
        // Code here
        int V = adj.size();
        vector<int> vis(V, 0);

        for(int i = 0; i < V; i++){
            if(!vis[i]){
                queue<pair<int, int>> q;
                q.push({i, -1});
                vis[i] = 1;

                while(!q.empty()){
                    int node = q.front().first;
                    int par = q.front().second;
                    q.pop();

                    for(auto &k : adj[node]){
                        if(!vis[k]){
                            vis[k] = 1;
                            q.push({k, node});
                        }
                        else if(k != par){
                            return true;
                        }
                    }
                }
            }
        }

        return false;
    }
};
