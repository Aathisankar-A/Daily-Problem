class Solution {
  public:
    vector<int> rotation(int n) {
        // code here
        vector<int> ans(n, 0);
        vector<int> bit(n + 1, 0);

        for(int i = 1; i <= n; i++){
            bit[i] += 1;
            int j = i + (i & -i);
            if(j <= n){
                bit[j] += bit[i];
            }
        }

        int pos = 0;

        for(int i = 1; i <= n; i++){
            int rem = n - i + 1;
            pos = (pos + i) % rem;

            int idx = 0;
            int sum = 0;

            for(int j = 17; j >= 0; j--){
                int next = idx + (1 << j);

                if(next <= n && sum + bit[next] < pos + 1){
                    idx = next;
                    sum += bit[next];
                }
            }

            ans[idx] = i;

            for(int j = idx + 1; j <= n; j += (j & -j)){
                bit[j]--;
            }
        }

        return ans;
    }
};
