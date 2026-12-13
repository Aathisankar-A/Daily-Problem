class Solution {
public:
    string replaceDigits(string s) {
        int n = s.size();

        if(n % 2 != 0){
            n = n-1;
        }

        for(int i = 1; i < n; i += 2){
            s[i] = s[i-1] + (s[i] - '0');
        }
        return s;
    }
};
