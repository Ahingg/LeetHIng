class Solution {
public:
    bool matchReplacement(string s, string sub, vector<vector<char>>& mappings) {
        // as it is stated "Each character in sub cannot be replaced more than once."
        vector<vector<bool>> check(128, vector<bool>(128, false)); // create a 128 x 128 grid for each character to know which character they can turn into. 
        //
        for(auto& m: mappings) {
            check[m[0]][m[1]] = true;
        }

        for(auto& c: sub) check[c][c] = true;
        int len = s.length(), subLen = sub.length(); 
        for(int i = 0; i + subLen <= len; i++) {
            bool success = true;
            for(int j = 0; j < subLen; j++) {
                // if current character in sub [0...] could be same as s[i + subi]
                if(!check[sub[j]][s[i + j]]) {
                    success = false;
                    break;
                }
            }
            if(success) return true;
        }
        return false;
    }
};