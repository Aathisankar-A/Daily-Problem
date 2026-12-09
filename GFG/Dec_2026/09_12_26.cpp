class Solution {
  public:
    int findMinCycle(vector<vector<vector<int>>>& adj) {
        // code here
        int V = adj.size();
        int ans = INT_MAX;

        for(int u = 0; u < V; u++){
            for(auto &edge : adj[u]){
                int v = edge[0];
                int w = edge[1];

                vector<int> dist(V, INT_MAX);
                priority_queue<pair<int, int>, vector<pair<int, int>>, greater<pair<int, int>>> pq;

                dist[u] = 0;
                pq.push({0, u});

                while(!pq.empty()){
                    auto [d, node] = pq.top();
                    pq.pop();

                    if(d > dist[node]){
                        continue;
                    }

                    for(auto &e : adj[node]){
                        int next = e[0];
                        int wt = e[1];

                        if((node == u && next == v && wt == w) ||
                           (node == v && next == u && wt == w)){
                            continue;
                        }

                        if(dist[next] > d + wt){
                            dist[next] = d + wt;
                            pq.push({dist[next], next});
                        }
                    }
                }

                if(dist[v] != INT_MAX){
                    ans = min(ans, dist[v] + w);
                }
            }
        }

        return ans;
    }
};
