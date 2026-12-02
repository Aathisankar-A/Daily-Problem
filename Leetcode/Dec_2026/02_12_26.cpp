class Solution {
public:
    vector<int> parent;

    int find(int x){
        while(parent[x] != x){
            parent[x] = parent[parent[x]];
            x = parent[x];
        }
        return x;
    }

    string smallestStringWithSwaps(string s, vector<vector<int>>& pairs) {
        int n = s.size();

        parent.resize(n);
        iota(parent.begin(), parent.end(), 0);

        for(auto &p : pairs){
            int a = find(p[0]);
            int b = find(p[1]);

            if(a != b){
                parent[a] = b;
            }
        }

        vector<vector<int>> groups(n);

        for(int i = 0; i < n; i++){
            groups[find(i)].push_back(i);
        }

        string res = s;

        for(int i = 0; i < n; i++){
            if(groups[i].empty()) continue;

            string temp = "";

            for(auto &k : groups[i]){
                temp += s[k];
            }

            sort(temp.begin(), temp.end());

            sort(groups[i].begin(), groups[i].end());

            for(int j = 0; j < groups[i].size(); j++){
                res[groups[i][j]] = temp[j];
            }
        }

        return res;
    }
};
