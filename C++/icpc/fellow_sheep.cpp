#include <bits/stdc++.h>
using namespace std;

#define int long long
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
    int N;                                    
    cin >> N; 
    
    vi minimums;

    for (int i = 0; i < N; i++){
        int A, B, C, D, E;
        cin >> A >> B >> C >> D >> E;

        int fr = A+D;
        int sec = B+E;
        int third = A + C +E;
        int fourth = D + C + B;
        minimums.push_back(min({fr, sec, third, fourth}));
    }

    int a = *min_element(minimums.begin(), minimums.end());
    cout << a << endl;
}


signed main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
    int t = 1;
    // cin >> t;
    while (t--) solve();
}