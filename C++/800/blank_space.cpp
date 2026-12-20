#include <bits/stdc++.h>
using namespace std;


#define all(x) (x).begin(), (x).end()
#define sz(x) (int)(x).size()
#define rep(i, a, b) for (int i = (a); i < (b); i++)
using pii = pair<int, int>;
using vi = vector<int>;
const int INF = 1e18;

#ifdef LOCAL
#define dbg(x) cerr << #x << " = " << (x) << endl
#else
#define dbg(x)
#endif

void solve() {
    int n;
    cin >> n;

    int count = 0;
    int best = 0;

    for (int i = 0; i < n; i++) {
        int an;
        cin >> an;

        if (an == 0) count++;
        else count = 0;

        best = max(best, count);
    }

    cout << best << endl;
}

signed main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
    int t = 1;
    cin >> t;
    while (t--) solve();
}

