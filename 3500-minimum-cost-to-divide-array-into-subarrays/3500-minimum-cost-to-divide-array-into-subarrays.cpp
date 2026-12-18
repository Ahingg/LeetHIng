class Solution {
public:
    typedef long long ll;
    ll minimumCost(vector<int>& nums, vector<int>& cost, int k) {
        int n = nums.size();
        vector<ll> P(n+1, 0), C(n+1, 0);

        for(int i = 0; i < n; i++) {
            P[i+1] = P[i] + nums[i];
            C[i+1] = C[i] + cost[i];
        }  
        vector<ll> dp(n+1, LLONG_MAX);
        dp[0] = 0;
        for(int r = 1; r <= n; r++) {
            for(int l = 0; l < r; l++) {
                dp[r] = min(dp[r], dp[l] + P[r] * (C[r] - C[l]) + k * (C[n] - C[l]));
            }
        }
        return dp[n];
    }
};