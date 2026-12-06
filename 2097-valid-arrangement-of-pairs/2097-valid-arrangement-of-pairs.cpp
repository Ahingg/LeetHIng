class Solution {
public:
    vector<vector<int>> validArrangement(vector<vector<int>>& pairs) {
        // 1. yang jadi akhir itu most likely bakal angka dengan jumlah ganjil
        // gimana kalau jumlahnya genap? gimana cara ceknya?
        // kalau semuanya jumlahnya genap, pasti ttp ada 1 
        unordered_map<int, vector<int>> adj;
        unordered_map<int, int> cnt;
        for(auto& p: pairs) {
            adj[p[0]].push_back(p[1]);
            cnt[p[0]]++;
            cnt[p[1]]--;
        }

        int start = pairs[0][0];
        for(auto& [node, d] : cnt) {
            if(d == 1) {
                start = node;
                break;
            }
        }


        vector<int> path, stk = {start};

        while(!stk.empty()) {
            int u = stk.back();
            auto it = adj.find(u);
            if(it != adj.end() && !it->second.empty()) {
                int v = it->second.back();
                it->second.pop_back();
                stk.push_back(v);
            }
            else {
                path.push_back(u);
                stk.pop_back();
            }
        }
        reverse(path.begin(), path.end());

        vector<vector<int>> ans;
        for(int i = 0; i + 1 < path.size(); i++) ans.push_back({path[i], path[i+1]});
        return ans;
    }
};