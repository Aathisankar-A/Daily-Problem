class Solution {
  public:
    long long count(vector<int>& arr, int k){
        long long ans = 0;
        long long cnt = 0;

        for(int i = 0; i < arr.size(); i++){
            if(arr[i] <= k){
                cnt++;
            }
            else{
                cnt = 0;
            }

            ans += cnt;
        }

        return ans;
    }

    int countSubarrays(vector<int>& arr, int l, int r) {
        // code here
        return count(arr, r) - count(arr, l - 1);
    }
};
