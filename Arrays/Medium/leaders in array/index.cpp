#include <bits/stdc++.h>
using namespace std;

vecotor <int> findNextGreaterPermutaiton (vector <int> &a) {
    int index  = -1;
    int n = a.size();

    for (int i = n - 2 ; i >= 0 ; i--) {
        if (a[i] < a[i+1]) {
            index = i;
            break;
        }
    }

    if (index == -1) {
        reverse(a.begin() , a.end());
        return a;
    }

    index = -1;
    for (int i = 0 ; i < n - 1 ; i++) {
        if (a[i] > a[index]) {
            swap(a[i] , a[index]);
            break;
        }
    }

    reverse(a.begin + ind + 1 , a.end());

    return a;
}