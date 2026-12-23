class Solution {
public:
    typedef long long ll;
    ll appealSum(string s) {
        vector<int> last(26, 0);
        int len = s.length();
        ll ans = 0, cur = 0;
        // lets say kita ketemu satu karakter, berarti karakter ini bakal berpengaruh untuk setiap substring semenjak last occurencenya. 
        // katakan last occurence itu adalah l, berarti dari substringnya pecah dari start l+1, sampai i, itu ada c sebagai karakternya, jadi tinggal kita jumlahin aja panjangnya.
        for(int i = 0; i < len; i++) {
            int idx = s[i] - 'a';
            cur += i + 1 - last[idx];
            ans += cur;
            last[idx] = i + 1;
        }
        return ans;
    }
};