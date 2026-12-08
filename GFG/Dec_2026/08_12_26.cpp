class Solution {
  public:
    int primMST(vector<vector<vector<int>>> &adj) {
        // code here
        int V = adj.size();
        
        priority_queue<pair<int, int>, vector<pair<int, int>>, greater<pair<int, int>>> pq;
        vector<bool> vis(V, false);

        pq.push({0, 0});
        int sum = 0;

        while(!pq.empty()){
            auto it = pq.top();
            pq.pop();

            int wt = it.first;
            int node = it.second;

            if(vis[node]){
                continue;
            }

            vis[node] = true;
            sum += wt;

            for(auto &v : adj[node]){
                int adjNode = v[0];
                int edgeWt = v[1];

                if(!vis[adjNode]){
                    pq.push({edgeWt, adjNode});
                }
            }
        }

        return sum;
    }
};
