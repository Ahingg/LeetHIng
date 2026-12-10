class Solution {
public:
    vector<int> arrayChange(vector<int>& nums, vector<vector<int>>& operations) {
        // keep 2 dictionary, answering each other
        // where is this number located and what number this index have.
        // the second one can be handled by live updating while iterating
        // the first one can be achieved by maintaining unordered map or simple array, as n could be 1e6, then try use map first
        int n = nums.size();
        unordered_map<int, int> check;
        for(int i = 0; i < n; i++) {
            check[nums[i]] = i;
        }

        // for each operation:
        // find where is the number located
        // change the number, then insert/update that number location to -1 and the new one to i ( update to -1 in case we need to check whether a number still used or not later on)

        for(auto& op: operations) {
            int idx = check[op[0]];
            nums[idx] = op[1];
            check[op[1]] = idx;
            check[op[0]] = -1;
        }

        return nums;
    }
};