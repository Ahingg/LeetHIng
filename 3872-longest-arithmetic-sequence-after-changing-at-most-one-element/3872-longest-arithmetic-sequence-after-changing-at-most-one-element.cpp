class Solution {
public:
    int longestArithmetic(vector<int>& nums) {
        int n = nums.size();    
        if(n <= 3) return n;

        vector<int> left(n, 1), right(n, 1);
        left[1] = 2; right[n-2] = 2;

        for(int i = 2; i < n; i++) {
            if(nums[i] - nums[i-1] == nums[i-1] - nums[i-2]) left[i] = left[i-1] + 1;
            else left[i] = 2; 
        }

        for(int i = n-3; i >= 0; i--) {
            if(nums[i+1] - nums[i] == nums[i+2] - nums[i+1]) right[i] = right[i+1] + 1;
            else right[i] = 2; 
        }

        int ans = 2;
        for(int i = 0; i < n; i++) {
            if(i > 0) ans = max(ans, left[i-1] + 1);
            if(i < n-1) ans = max(ans, right[i+1] + 1);
            if(i > 0 && i < n - 1) {
                int diff = nums[i+1] - nums[i-1];
                if(diff % 2 != 0) continue;
                int d = diff / 2;
                bool checkL = left[i-1] == 1 || nums[i-1] - nums[i-2] == d;
                bool checkR = right[i+1] == 1 || nums[i+2] - nums[i+1] == d;

                if(checkL && checkR) ans = max(ans, left[i-1] + right[i+1] + 1);
                if(checkR) ans = max(ans, 2 + right[i+1]);
                if(checkL) ans = max(ans, 2 + left[i-1]);
            }
        }

        return ans; 
    }
};