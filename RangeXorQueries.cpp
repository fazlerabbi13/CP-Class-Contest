#include <bits/stdc++.h>
using namespace std;

#define ll long long

int main() {
    ios::sync_with_stdio(0);
    cin.tie(0);

    ll n, q;
    cin >> n >> q;
    
    vector<ll> arr(n + 1);      
    vector<ll> prefXorArray(n + 1, 0);
    
    for (int i = 1; i <= n; i++) {
        cin >> arr[i];
        prefXorArray[i] = prefXorArray[i - 1] ^ arr[i];
    }

    // while (q--) {
    //     int l, r;
    //     cin >> l >> r;
    //     cout << (prefXorArray[r] ^ prefXorArray[l - 1]) << '\n';
    // }

    return 0;
}
