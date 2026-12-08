#include <bits/stdc++.h>
using namespace std;

int main(){
    int t;
    cin >> t;

    while (t--){
        int n;
        cin >> n;

        vector <int> line_a;
        while (n--){
            int a;
            cin >> a;
            line_a.push_back(a);
        }

        int sum = 0;
        for (int i = 0; i< line_a.size(); i++){
            sum+= line_a[i];
        }

        if (sum % 2 == 0){
            cout << "YES" << endl;
        }
        else {
            cout << "NO" << endl;
        }
    }
    return 0;
}