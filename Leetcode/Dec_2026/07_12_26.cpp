class Solution {
public:
    int minimumBuckets(string s) {
        int n = s.size();

        int ans = 0;

        for(int i = 0; i < n; i++){
            if(s[i] == 'H'){
                if(i != 0 && s[i-1] == '1'){
                    continue;
                }

                if(i != n-1 && s[i+1] == '.'){
                    ans++;
                    s[i+1] = '1';
                }
                else if(i != 0 && s[i-1] == '.'){
                    s[i-1] = '1';
                    ans++;
                }
                else{
                    return -1;
                }
            }
        }
        return ans;     
    }
};
