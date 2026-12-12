class Solution {
  public:
    vector<int> minHeightRoot(vector<vector<int>>& adj) {
        // Code here
        int V = adj.size();
        
        if(V == 1){
            return {0};
        }

        vector<int> degree(V);
        queue<int> q;

        for(int i = 0; i < V; i++){
            degree[i] = adj[i].size();

            if(degree[i] == 1){
                q.push(i);
            }
        }

        int rem = V;

        while(rem > 2){
            int sz = q.size();
            rem -= sz;

            while(sz--){
                int u = q.front();
                q.pop();

                for(int v : adj[u]){
                    degree[v]--;

                    if(degree[v] == 1){
                        q.push(v);
                    }
                }
            }
        }

        vector<int> ans;

        while(!q.empty()){
            ans.push_back(q.front());
            q.pop();
        }

        return ans;
    }
};
