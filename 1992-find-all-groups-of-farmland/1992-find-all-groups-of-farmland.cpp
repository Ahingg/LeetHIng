class Solution {
public:
    int M, N;

    // bool isCorner(vector<vector<int>>& land, int i, int j) {
    //     int total = 0;
    //     if(i != 0) total += land[i-1][j];
    //     // cout << i << " " << j << endl;
    //     // cout << M << " " << N << endl << endl;
    //     if(i + 1 < M) total += land[i+1][j];
    //     if(j != 0) total += land[i][j-1];
    //     if(j + 1 < N) total += land[i][j+1];
    //     return total == 2;
    // }
    // int getLastIndex(vector<vector<int>>& land, int i, int j, int down, int right) {
    //     if(down) {
    //         while(i + 1 < M && !isCorner(land, i+down, j)) {
    //             i++;
    //         }
    //         return i;
    //     }

    //     if(right) {
    //         while(j + 1 < N && !isCorner(land, i, j+right)) {
    //             j++;
    //         }
    //         return j;
    //     }
    //     return -1;
    // }
    vector<vector<int>> findFarmland(vector<vector<int>>& land) {
        // an corner would always be represented by a cell adjacent to two 0 or two invalid cell.
        // assumption2: if we iterate using general 2d looping from 0, 0 to n, n with i as row, then it is likely we will find the top left corner first. and by that being known, we could determine the size of rectangle by striding to the left and down until we found another corder (top right and bottom left)
        vector<vector<int>> ans;
        M = land.size(), N = land[0].size();
        for(int i = 0; i < M; i++) {
            for(int j = 0; j < N; j++) {
                if(land[i][j] != 1) continue;
                if(i > 0 && land[i-1][j] == 1) continue;
                if(j > 0 && land[i][j-1] == 1) continue;
                int r = i, c = j;
                while(r + 1 < M && land[r+1][c] == 1) r++;
                while(c + 1 < N && land[r][c+1] == 1) c++;
                ans.push_back({i, j, r, c});
            }
        }
    
        return ans;
    }
};