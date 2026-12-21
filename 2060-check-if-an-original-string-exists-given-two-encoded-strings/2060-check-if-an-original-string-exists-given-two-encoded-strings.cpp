class Solution {
public:
    string a, b;
    int n1, n2;
    vector<vector<vector<char>>> seen;
    bool dfs(int i, int j, int diff) {
        if(i == n1 && j == n2) return diff == 0;
        char &v = seen[i][j][diff+1000];
        if(v) return false;
        v = 1;

        if(i < n1 && isdigit(a[i])) {
            int num = 0;
            for(int k = i; k < n1 && isdigit(a[k]); k++) {
                num = num*10 + (a[k] - '0');
                if(dfs(k+1, j, diff + num)) return true;
            }
            return false;
        }
        if(j < n2 && isdigit(b[j])) {
            int num = 0;
            for(int k = j; k < n2 && isdigit(b[k]); k++) {
                num = num*10 + (b[k] - '0');
                if(dfs(i, k+1, diff - num)) return true;
            }
            return false;
        }

        if(diff > 0) return j < n2 && dfs(i, j+1, diff - 1);
        if(diff < 0) return i < n1 && dfs(i+1, j, diff + 1);
        return i < n1 && j < n2 && a[i] == b[j] && dfs(i+1, j+1, 0);
    }
    bool possiblyEquals(string s1, string s2) {
        a = s1; b = s2; n1 = s1.length(); n2 = s2.length();
        seen.assign(n1+1, vector<vector<char>> (n2 + 1, vector<char>(2001, 0)));
        return dfs(0,0,0);
    }
};