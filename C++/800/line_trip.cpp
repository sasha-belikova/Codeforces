#include <bits/stdc++.h>
using namespace std;

int main() {
    int t;
    cin >> t;

    while (t--) {
        int n, x;
        cin >> n >> x;

        vector<int> tank_st;
        tank_st.push_back(0);

        for (int i = 0; i < n; i++) {
            int a;
            cin >> a;
            tank_st.push_back(a);
        }

        tank_st.push_back(x);

        int fuel_needed = 0;

        for (int i = 1; i < tank_st.size() - 1; i++) {
            fuel_needed = max(fuel_needed, tank_st[i] - tank_st[i - 1]);
        }

        int last_distance = 2 * (tank_st[n + 1] - tank_st[n]);
        fuel_needed = max(fuel_needed, last_distance);

        cout << fuel_needed << endl;
    }

    return 0;
}
