class Solution {
public: 
    int A[4][4];
    void pre() {
        if(A[0][1]) return;
        fill_n(&A[0][1], 3, 1);
        A[1][1] = 2, A[1][2] = 3, A[1][3] = 4;
        A[2][1] = 2, A[2][2] = 4, A[2][3] = 7;
        A[3][1] = 2, A[3][2] = 4, A[3][3] = 8;
    }

    int flipLights(int n, int presses) {
        pre();
        n = min(n, 3); presses = min(presses, 3);
        return A[presses][n];
    }
};