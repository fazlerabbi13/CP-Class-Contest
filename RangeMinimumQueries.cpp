#include <bits/stdc++.h>
using namespace std;

int main() {
    ios::sync_with_stdio(0);
    cin.tie(0);

    int n, q;
    cin >> n >> q;
    vector<int> arr(n+1);

    for (int i = 1; i <= n; i++){
        cin >> arr[i];
    }

    while (q--) {
        int a, b;
        cin >> a >> b;

        int mn = 1e9 + 1;

        for (int i = a; i <= b; i++) {
            mn = min(mn, arr[i]);
        }

        cout << mn << "\n";
    }

    return 0;
}
