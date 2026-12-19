class Solution {
public:
    bool isPrefixString(string s, vector<string>& words) {
        int len = s.length();
        int n = words.size();
        int idx = 0;
        for(int i = 0; i < n; i++) {
            // if(idx + words[i].length() >= len) return false; 
            for(auto c: words[i]) {
                if(s[idx] == c) idx++;
                else return false;
            }
            if(idx == len) return true; 
        }
        return false;
    }
};