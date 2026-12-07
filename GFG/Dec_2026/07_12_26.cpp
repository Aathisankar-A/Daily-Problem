class Solution {
  public:
    int findCheapestCost(int V, vector<vector<int>>& edges, int src, int dst, int k) {
        // code here
        vector<int> prices(V, INT_MAX);
        prices[src] = 0;

        k++;

        for(int i = 0; i < k; i++){
            vector<int> temp = prices;

            for(auto it : edges){
                int u = it[0];
                int v = it[1];
                int wt = it[2];

                if(prices[u] != INT_MAX){
                    temp[v] = min(temp[v], prices[u] + wt);
                }
            }

            prices = temp;
        }

        return prices[dst] == INT_MAX ? -1 : prices[dst];
    }
};
