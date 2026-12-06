#include <bits/stdc++.h>
using namespace std;

void rotateMatrixBy90 (vector <vector<int>> &mat) {
    int n = mat.size();
    for (int i = 0 ; i < n - 1 ; i ++) {
        for (int j = 0 ; j < n ; j++) {
            swap(mat[i][j] , mat[j][i]);
        }
    }

    for (int i = 0 ; i < n ; i++) {
        reverse(mat[i].begin() , mat[i].end());
    }
}