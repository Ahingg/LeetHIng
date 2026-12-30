class Solution {
public:
    string kthDistinct(vector<string>& arr, int k) {
        unordered_map<string, int> m;
        for(auto& s: arr) {
            if(m.find(s) != m.end()) m[s]++;
            else m[s] = 1;
        }

        for(auto& s: arr) {
           if(m[s] == 1) k--;
           if(k == 0) return s; 
        }
        return "";
    }
};