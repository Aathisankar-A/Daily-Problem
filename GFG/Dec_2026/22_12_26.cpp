class Solution {
  public:
    vector<int> pointCounts(int n, vector<vector<int>> &intervals) {
        // code here
        vector<int> ans(n + 1, 0);

        for(auto &v : intervals){
            int l = v[0];
            int r = v[1];
            int c = v[2];

            ans[l] += c;

            if(r + 1 < n){
                ans[r + 1] -= c;
            }
        }

        for(int i = 1; i < n; i++){
            ans[i] += ans[i - 1];
        }

        ans.pop_back();

        return ans;
    }
};
