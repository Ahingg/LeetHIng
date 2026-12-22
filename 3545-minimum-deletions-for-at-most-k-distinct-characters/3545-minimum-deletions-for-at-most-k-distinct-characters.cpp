class Solution {
public:
    int minDeletion(string s, int k) {
        vector<int> count(26, 0);
        int len = s.length(), dis = 0;
        for(int i = 0; i < len; i++) {
            if(count[s[i] - 'a'] == 0) dis++; 
            count[s[i] - 'a']++;
        }
        if(dis <= k) return 0;
        sort(count.begin(), count.end());
        int ans = 0;
        for(auto c: count) {
            if(c == 0) continue;
            ans += c;
            dis--;
            if(dis == k) break;
        }
        return ans;
        
    }
};