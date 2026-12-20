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
    int n, a, b, c;
    cin >> n >> a >> b >> c;

    int best = 0;
    for (int i = 0; i <= n / a; i++) {
        for (int j = 0; j <= n / b; j++) {
            int rest = n - i * a - j * b;
            if (rest >= 0 && rest % c == 0) {
                best = max(best, i + j + rest / c);
            }
        }
    }

    cout << best << endl;
}

signed main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
    int t = 1;
    // cin >> t;
    while (t--) solve();
}