class Solution {
public:
    int secondHighest(string s) {
        int first = -1, second = -1;
        for(int i = 0; i < s.length(); i++) {
            if(s[i] < '0' || s[i] > '9') continue;
            int x = s[i] - '0';
            if(x > first) {
                second = first;
                first = x;
            }
            else if(x < first && x > second) second = x;
        }
        return second;
    }
};