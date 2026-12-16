class Solution {
  public:
    int isEulerCircuit(vector<vector<int>>& adj) {
        // code here
        int V = adj.size();
        
        vector<int> vis(V, 0);
        int odd = 0, start = -1;

        for(int i = 0; i < V; i++){
            if(adj[i].size() % 2 != 0){
                odd++;
            }

            if(adj[i].size() > 0){
                start = i;
            }
        }

        if(odd != 0 && odd != 2){
            return 0;
        }

        if(start == -1){
            return 2;
        }

        queue<int> q;
        q.push(start);
        vis[start] = 1;

        while(!q.empty()){
            int node = q.front();
            q.pop();

            for(auto neighbor : adj[node]){
                if(!vis[neighbor]){
                    vis[neighbor] = 1;
                    q.push(neighbor);
                }
            }
        }

        for(int i = 0; i < V; i++){
            if(adj[i].size() > 0 && !vis[i]){
                return 0;
            }
        }

        return odd == 0 ? 2 : 1;
    }
};
