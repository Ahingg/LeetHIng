class Solution {
public:
    typedef long long ll;
    void checkMax(ll d, ll& a, ll& b) {
        if(d > a) {
            b = a; a = d;
        }
        else if(d > b && d <= a) b = d;
    }
    ll maxProduct(vector<int>& nums) {
        int n = nums.size();
        ll max1 = -1e6, max2 = -1e6;

        // whatever the sign is, we only choose either 1e5 or -1e5, which in another word, a free abs function. so just determine the biggest number, then just *1e5
        for(int i = 0; i < n; i++) {
            ll d = abs(nums[i]);
            checkMax(d, max1, max2);
        }
        
        return max1 * max2 * 1e5;
    }
};