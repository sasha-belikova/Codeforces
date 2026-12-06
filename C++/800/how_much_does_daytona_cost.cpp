#include <bits/stdc++.h>
using namespace std;

int main(){
    
    int t;
    vector<bool> result;

    cin >> t;

    for (int i = 0; i < t; i++) {
        int n, k;
        cin >> n >> k;

        result.push_back(false);

        for (int m = 0; m < n; m++) {
            int a0;
            cin >> a0;

            if (a0 == k) {
                result.back() = true;
            }
        }
    }

    for (int i = 0; i < t; i++) {
        if (result[i]) {
            cout << "YES" << endl;
        } else {
            cout << "NO" << endl;
        }
    }
        return 0;
    }