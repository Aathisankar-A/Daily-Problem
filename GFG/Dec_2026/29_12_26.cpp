class Solution {
  public:
    int minSubsets(vector<int>& arr) {
        // code here
        unordered_map<int, int> mp;
        int ans = 0;

        for(int x : arr){
            mp[x]++;
            ans = max(ans, mp[x]);
        }

        return ans;
    }
};
