class Solution {
  public:
    vector<vector<int>> findAncestors(vector<vector<int>> &adj) {
        // Code here
        int V = adj.size();
        vector<int> indeg(V, 0);

        for(int i = 0; i < V; i++){
            for(auto &v : adj[i]){
                indeg[v]++;
            }
        }

        queue<int> q;

        for(int i = 0; i < V; i++){
            if(indeg[i] == 0){
                q.push(i);
            }
        }

        vector<set<int>> anc(V);

        while(!q.empty()){
            int u = q.front();
            q.pop();

            for(auto &v : adj[u]){
                anc[v].insert(u);

                for(auto &x : anc[u]){
                    anc[v].insert(x);
                }

                indeg[v]--;

                if(indeg[v] == 0){
                    q.push(v);
                }
            }
        }

        vector<vector<int>> res(V);

        for(int i = 0; i < V; i++){
            for(auto &x : anc[i]){
                res[i].push_back(x);
            }
        }

        return res;
    }
};
