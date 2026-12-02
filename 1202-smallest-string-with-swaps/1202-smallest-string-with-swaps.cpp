class Solution {
public:
    vector<int> parent;

    int find(int x) {
        if(parent[x] == x) return x;
        return parent[x] = find(parent[x]);
    }

    void merge(int a, int b) {
        int x = find(a);
        int y = find(b);
        if(x != y) {
            if(x > y) swap(x, y);
            parent[y] = x;
        }
    }

    string smallestStringWithSwaps(string s, vector<vector<int>>& pairs) {
        int n = s.length();
        for(int i = 0; i < n; i++) parent.push_back(i);
        // listing tiap grup punya index berapa aja.        

        for(auto& p: pairs) {
            merge(p[0], p[1]);
        }
        vector<vector<int>> groupList(n);
        vector<vector<int>> charList(n, vector<int>(26, 0));
        for(int i = 0; i < n; i++) {
            int p = find(i);
            groupList[p].push_back(i);
            charList[p][s[i] - 'a']++;
        }
        // for(int i = 0; i < n; i++) cout << parent[i] << endl;

        for(int i = 0; i < n; i++) {
            if(groupList[i].empty()) continue;
            int idx = 0;
            for(int j = 0; j < 26; j++) {
                for(int k = 0; k < charList[i][j]; k++) {
                    s[groupList[i][idx]] = 'a' + j;
                    idx++;
                }
            }
        }
        // cout << s << endl;
        return s;
    }
};