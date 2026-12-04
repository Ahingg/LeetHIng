class Solution {
public:
    int firstMatchingIndex(string s) {
        int len = s.length();
        for(int i = 0; i < len; i++) {
            if(s[i] == s[len - 1 - i]) return i;
        }
        return -1;
    }
};