class Solution {
public:
    typedef long long ll;
    void checkMax(ll d, ll& a, ll& b) {
        if(d > a) {
            b = a; a = d;
        }
        else if(d > b && d <= a) b = d;
    }
    void checkMin(ll d, ll& a, ll& b) {
        if(d < a) {
            b = a; a = d;
        }
        else if(d < b && d >= a) b = d;
    }
    ll maxProduct(vector<int>& nums) {
        int n = nums.size();
        ll min1 = 1e6, min2 = 1e6;
        ll max1 = -1e6, max2 = -1e6;

        for(int i = 0; i < n; i++) {
            checkMax(nums[i], max1, max2);
            checkMin(nums[i], min1, min2);
        }
        
        // whatever the sign is, we only choose either 1e5 or -1e5, which in another word, a free abs function. so just determine which pair results in the biggest number, then just *1e5
        return max({abs(min1 * min2), abs(max1 * max2), abs(min1 * max1)}) * 1e5;
    }
};