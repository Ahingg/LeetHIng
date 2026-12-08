class Solution {
public:
    typedef long long ll;
    int minimumAverageDifference(vector<int>& nums) {
        int n = nums.size();
        ll pref = 0, suff = accumulate(nums.begin(), nums.end(), 0LL);
        // ll as it can get pretty big to 1e10
        int minVal = 1e9;
        int ans = -1;

        for(int i = 0; i < n; i++) {
            pref += nums[i];
            suff -= nums[i];
            int avg1 = pref / (i+1);
            int avg2 = (i + 1 == n) ? 0 : suff / (n-i-1);
            int diff = abs(avg1 - avg2);
            if(diff == 0) return i;
            if(diff < minVal) {
                minVal = diff;
                ans = i;
            }
        }
        return ans;
    }
};