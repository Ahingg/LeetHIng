class Solution {
public:
    int maxProfit(int n, vector<vector<int>>& edges, vector<int>& score) {
        vector<int> pre(n, 0);
        for(auto& e: edges) pre[e[1]] |= 1 << e[0];

        int full = (1 << n) - 1;
        vector<long long> f(1 << n, -1);
        f[0] = 0;
        for(int i = 0; i < full; i++) {
            if(f[i] < 0) continue;
            int pos = __builtin_popcount(i) + 1;
            for(int v = 0; v < n; v++) {
                if(i >> v & 1) continue;
                if((pre[v] & i) != pre[v]) continue;
                int T = i | (1 << v);
                f[T] = max(f[T], f[i] + 1LL * score[v] * pos);
            }
        }
        return (int)f[full];
    }
};