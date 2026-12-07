#include <bits/stdc++.h>
using namespace std;

int main(){
    int t;
    vector <int> result;
    cin >> t;

    for (int i = 0; i < t; i++){
        string n;
        cin >> n;

        int sum = (n[0] - '0') + (n[1] - '0');   
        result.push_back(sum);
    }

    for (int j=0; j < t; j++){
        cout << result[j] << endl;
    }

    return 0;
}
