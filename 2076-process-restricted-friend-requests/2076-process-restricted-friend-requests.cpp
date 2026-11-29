class Solution {
public:
    int n;
    vector<vector<bool>> fw;
    vector<int> group; // disini buat list anggota untuk setiap kode grup, path compression

    int find(int x) {
        if(group[x] == x) return x;
        return group[x] = find(group[x]);
    }
    
    bool conflict(int i, int j) {
        for(int x = 0; x < n; x++) 
            if(!fw[i][x] && find(x) == j) return true;
        return false;
    }
    
    void merge(int i, int j) {
        int x = find(i);
        int y = find(j);
        // cout << "test" << endl;
        if(x > y) swap(x, y);
        group[y] = x;
        for(int i = 0; i < n; i++) {
            // gabung firewallnya
            fw[x][i] = fw[y][i] = (fw[x][i] && fw[y][i]); 
        }
    }
    vector<bool> friendRequests(int N, vector<vector<int>>& restrictions, vector<vector<int>>& requests) {
        n = N;
        fw.assign(n, vector<bool>(n, true)); // if false then cannot;
        for(auto& r: restrictions) {
            fw[r[0]][r[1]] = false; 
            fw[r[1]][r[0]] = false;
        }
        for(int i = 0; i < n; i++) group.push_back(i);

        vector<bool> ans;
        for(auto& r: requests) {
            int u = r[0], v = r[1];
            int rootU = find(u), rootV = find(v);
            // kalau udah 1 group
            // cout << u << " " << v << endl;
            // cout << rootU << " " << rootV << endl << "firewall: " << endl;
            // for(int i = 0; i < n; i++) {
            //     cout << i << ":";
            //     for(int j = 0; j < n; j++) {
            //         // cout << " " << fw[i][j];
            //     }
            //     cout << endl;
            // }
            if(rootU == rootV) ans.push_back(true);
            else {
                // cek firewall dulu, cek dua arah in case nanti jebol
                // cout << "firewall status: " << fw[rootU][v] << " " << fw[rootV][u] << endl << endl;
                if(!conflict(rootU, rootV)) {
                   // berarti boleh gabung
                    merge(u, v); // merge groupnya dan firewallnya;
                    ans.push_back(true);
                }
                else ans.push_back(false);
            }
        }
        return ans;
    }
};