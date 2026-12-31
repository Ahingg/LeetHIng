class Solution {
public:
    int findCenter(vector<vector<int>>& edges) {
        int n = edges.size();
        vector<int> cnt(n+2, 0);
        for(auto& e: edges) {
            // cout << e[0] << " " << e[1] << endl;
            cnt[e[0]]++; cnt[e[1]]++;
            if(cnt[e[0]] > 1) return e[0];
            if(cnt[e[1]] > 1) return e[1];
        }
        return -1;
    }
};