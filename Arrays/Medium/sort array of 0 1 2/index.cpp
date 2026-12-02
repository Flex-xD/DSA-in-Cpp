#include <bits/stdc++.h>
using namespace std;

vector <int> findLeadersInArray (vector <int> a) {
    int n = a.size();
    int maxi = INT_MIN;
    vector <int> ans;
    for (int i = n - 1 ; i >= 0 ; i--) {
        if (maxi < a[i]) {
            maxi = a[i];
            ans.push_back(ans[i]);
        }
    }

    return ans;
    
}