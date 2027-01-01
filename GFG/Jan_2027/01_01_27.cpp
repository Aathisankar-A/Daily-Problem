class Solution {
  public:
    int minDecreasingSub(vector<int>& arr) {
        // code here
        vector<int> temp;

        for(int x : arr){
            auto it = upper_bound(temp.begin(), temp.end(), x);

            if(it == temp.end()) temp.push_back(x);
            else *it = x;
        }

        return temp.size();
    }
};
