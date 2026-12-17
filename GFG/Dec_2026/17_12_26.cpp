class Solution {
  public:
    bool isTree(int V, vector<vector<int>> &edges) {
        // code here
        if(edges.size() != V - 1){
            return false;
        }

        vector<int> adj[V];

        for(auto &e : edges){
            adj[e[0]].push_back(e[1]);
            adj[e[1]].push_back(e[0]);
        }

        vector<int> vis(V, 0);
        queue<int> q;

        q.push(0);
        vis[0] = 1;

        int cnt = 1;

        while(!q.empty()){
            int node = q.front();
            q.pop();

            for(auto &it : adj[node]){
                if(!vis[it]){
                    vis[it] = 1;
                    cnt++;
                    q.push(it);
                }
            }
        }

        return cnt == V;

    }
};
