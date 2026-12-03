class Solution {
public:
    vector<int> topSort(vector<vector<int>> &adj, vector<int> &indegree, vector<int> nodes){
        queue<int> q;

        for(auto &x : nodes){
            if(indegree[x] == 0){
                q.push(x);
            }
        }

        vector<int> ans;

        while(!q.empty()){
            int u = q.front();
            q.pop();

            ans.push_back(u);

            for(auto &v : adj[u]){
                indegree[v]--;

                if(indegree[v] == 0){
                    q.push(v);
                }
            }
        }

        return ans;
    }

    vector<int> sortItems(int n, int m, vector<int>& group, vector<vector<int>>& beforeItems) {
        int total = m;

        for(int i = 0; i < n; i++){
            if(group[i] == -1){
                group[i] = total++;
            }
        }

        vector<vector<int>> itemGraph(n);
        vector<vector<int>> groupGraph(total);

        vector<int> itemIndegree(n, 0);
        vector<int> groupIndegree(total, 0);

        for(int i = 0; i < n; i++){
            for(auto &u : beforeItems[i]){
                int v = i;

                itemGraph[u].push_back(v);
                itemIndegree[v]++;

                if(group[u] != group[v]){
                    groupGraph[group[u]].push_back(group[v]);
                    groupIndegree[group[v]]++;
                }
            }
        }

        vector<vector<int>> groupItems(total);

        for(int i = 0; i < n; i++){
            groupItems[group[i]].push_back(i);
        }

        vector<int> nodes;
        for(int i = 0; i < n; i++){
            nodes.push_back(i);
        }

        vector<int> itemOrder = topSort(itemGraph, itemIndegree, nodes);

        if(itemOrder.size() != n){
            return {};
        }

        vector<int> groupOrder;
        for(int i = 0; i < total; i++){
            groupOrder.push_back(i);
        }

        groupOrder = topSort(groupGraph, groupIndegree, groupOrder);

        if(groupOrder.size() != total){
            return {};
        }

        vector<vector<int>> sortedItems(total);

        for(auto &x : itemOrder){
            sortedItems[group[x]].push_back(x);
        }

        vector<int> ans;

        for(auto &g : groupOrder){
            for(auto &x : sortedItems[g]){
                ans.push_back(x);
            }
        }

        return ans;
    }
};
