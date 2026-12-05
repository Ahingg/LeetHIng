class Solution {
public:
    string resultingString(string s) {
        // simple but kinda slow
        // stack<int> st;
        // int len = s.length();
        // for(int i = 0; i < len; i++) {
        //     int curr = s[i] - 'a';
        //     if(st.empty()) {
        //         st.push(curr);
        //         continue;
        //     }
        //     int diff = (((curr - st.top()) % 26) + 26) % 26;
        //     int diff2 = ((diff + 13) % 26) - 13;
        //     // cout << curr << " " << st.top() << endl;
        //     // cout << diff << " " << diff2 << endl << endl;
        //     if(abs(diff2) == 1) st.pop();
        //     else st.push(curr);      
        // }
        // string ans = "";
        // while(!st.empty()) {
        //     ans += (char)(st.top() + 'a');
        //     st.pop();
        // }
        // reverse(ans.begin(), ans.end());
        // return ans;


        // cara ribet but fasrt
        int len = s.length();
        int w = 0;
        for(int i = 0; i < len; i++) {
            int diff = 2;
            if(w > 0) diff = abs(s[i] - s[w-1]);
            if(diff == 1 || diff == 25) {
                w--;
            }
            else {
                s[w] = s[i];
                w++;
            }
        }
        return s.substr(0, w);
    }
};