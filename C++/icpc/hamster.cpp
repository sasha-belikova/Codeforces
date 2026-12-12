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
    int N, M;
    cin >> N >> M;

    int sums = 0;
    if (N % 2 != 0 || M % 2 !=0){
        for (int k = 0; k < N; k++){
            int sum = 0;

            for (int i = 0; i < M; i++){
                int m;
                cin >> m;
                sum += m;
            }
            sums += sum;
        }
        cout << sums << endl;}

    else{
        vi lines;

        for (int k = 0; k < N; k++){
            int sum = 0;

            for (int i = 0; i < M; i++){
                int m;
                cin >> m;
                sum += m;
                lines.push_back(m);
            }
            sums += sum;
        }
        
        if (N % 2 == 0 && M % 2 == 0){
            int a = 1001;
            for (int x = 0; x < (int)lines.size(); x++){
                int i = x / M;
                int j = x % M;
                if ((i + j) % 2 == 1){
                    a = min(a, lines[x]);
                }
            }
            cout << sums - a << endl;
        }
        
        else{
            if (lines[M-1] > lines[(M*N) - M]){
                cout << sums - lines[(M*N) - M] << endl;
            }

            else{
                cout << sums - lines[M-1] << endl;
            }
        }
        
    }
}

signed main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
    int t = 1;
    // cin >> t;
    while (t--) solve();
}