#include <bits/stdc++.h>
using namespace std;

#define ll long long

int main() {
    int n, q;
    cin >> n >> q;
    
    vector<ll> arr(n + 1);
    vector<ll> prefix(n + 1, 0);

    // for (int i = 1; i <= n; i++) {
    //     cin >> arr[i];
    //     prefix[i] = prefix[i - 1] + arr[i];
    // }
    
    
    // for (int i = 0; i < q; i++) {
    //     int a, b;
    //     cin >> a >> b;
        
    //     ll sum = prefix[b] - prefix[a - 1];

    //     cout << sum << "\n";
    // }
    
    return 0;
}