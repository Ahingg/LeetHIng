class Solution {
public:
    int minLights(vector<int>& lights) {
        int n = lights.size();
        int rb = -1;
        vector<bool> l(n, false);
        for(int i = 0; i < n; i++) {
            if(lights[i] > 0) rb = max(rb, i + lights[i]);
            if(rb >= i) l[i] = true;
        }
        
        int lb = n;
        for(int i = n-1; i >= 0; i--) {
            if(lights[i] > 0) lb = min(lb, i - lights[i]);
            if(lb <= i) l[i] = true;
        }

        int cnt = 0, ans = 0;
        for(int i = 0; i <= n; i++) {
            if(i < n && !l[i]) cnt++;
            else {
                ans += (cnt + 2) / 3;
                cnt = 0;
            }
        }
        return ans;
    }
};