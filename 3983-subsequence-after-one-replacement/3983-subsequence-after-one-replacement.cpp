class Solution {
public:
    bool canMakeSubsequence(string s, string t) {
        // if len of t < than len of s then its obv false;
        int ns = s.length(), nt = t.length();
        if(nt < ns) return false;
        vector<int> pref(ns, nt), suff(ns, -1);
        
        int j = 0;
        for(int i = 0; i < nt && j < ns; i++) {
            if(s[j] == t[i]) {
                pref[j] = i;
                j++;
            }
        }
        j = ns - 1;
        for(int i = nt - 1; i >= 0 && j >= 0; i--) {
            if(s[j] == t[i]) {
                suff[j] = i;
                j--;
            }
        }
        
        // try each character in the string to check if this one was chosen, we need to replace it or not.
        for(int i = 0; i < ns; i++) {
            int left = (i == 0) ? -1 : pref[i-1];
            int right = (i == ns - 1) ? nt : suff[i+1];
            if(left < nt && right > -1 && left + 1 < right) {
                return true;
            }
        }
        return false;    
    }
};