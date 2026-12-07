class Solution {
public:
    int minimumBuckets(string hamsters) {
        int n = hamsters.length();
        for(int i = 0; i < n; i++) {
            if(hamsters[i] == 'H') {
                if(n == 1) return -1;
                if(i == 0 && hamsters[i+1] == 'H') return -1;
                if(i + 1 == n && hamsters[i-1] == 'H') return -1; 
                if((i > 0 && hamsters[i-1] == 'H') && (i + 1 < n && hamsters[i+1] == 'H')) {
                    return -1;
                }
            } 
        }
        int ans = 0;
        for(int i = 0; i < n; i++) {
            if(hamsters[i] == 'H') {
                if(i + 2 < n && hamsters[i+2] == 'H') {
                    // label udah makan
                    hamsters[i] = hamsters[i+2] = 'X';
                    // label donut
                    hamsters[i+1] = 'D';
                    ans++;
                } 
                else {
                    if(i > 0 && hamsters[i-1] == '.') {
                        hamsters[i-1] = 'D';
                        hamsters[i] = 'X';
                        ans++;
                    } else if(i + 1 < n && hamsters[i+1] == '.') {
                        hamsters[i+1] = 'D';
                        hamsters[i] = 'X';
                        ans++;
                    }
                }
            }
        }

        // cout << hamsters << endl;
        return ans;
    }
};