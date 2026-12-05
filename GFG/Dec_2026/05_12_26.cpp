class Solution {
  public:
    void dfs(int node, vector<vector<int>> &adj, vector<int> &vis, stack<int> &st){
        vis[node] = 1;

        for(auto &v : adj[node]){
            if(!vis[v]){
                dfs(v, adj, vis, st);
            }
        }

        st.push(node);
    }
    
    void dfs2(int node, vector<vector<int>> &rev, vector<int> &vis){
        vis[node] = 1;

        for(auto &v : rev[node]){
            if(!vis[v]){
                dfs2(v, rev, vis);
            }
        }
    }
        
    int countSCC(vector<vector<int>>& adj) {
        // code here
        int V = adj.size();

        vector<int> vis(V, 0);
        stack<int> st;

        // Step 1: DFS and store finishing order
        for(int i = 0; i < V; i++){
            if(!vis[i]){
                dfs(i, adj, vis, st);
            }
        }

        // Step 2: Reverse the graph
        vector<vector<int>> rev(V);

        for(int i = 0; i < V; i++){
            for(auto &v : adj[i]){
                rev[v].push_back(i);
            }
        }

        // Step 3: DFS in reverse finishing order
        fill(vis.begin(), vis.end(), 0);

        int ans = 0;

        while(!st.empty()){
            int node = st.top();
            st.pop();

            if(!vis[node]){
                dfs2(node, rev, vis);
                ans++;
            }
        }

        return ans;
    }
};
