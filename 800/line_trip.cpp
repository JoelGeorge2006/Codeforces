#include <iostream>
#include <vector>
#include <algorithm>

using namespace std;

void solve() {
    int n, x;
    cin >> n >> x;
    
    vector<int> a(n);
    for (int i = 0; i < n; ++i) {
        cin >> a[i];
    }
    
    int max_tank = a[0];
    
    for (int i = 1; i < n; ++i) {
        max_tank = max(max_tank, a[i] - a[i - 1]);
    }
    
    max_tank = max(max_tank, 2 * (x - a[n - 1]));
    
    cout << max_tank << '\n';
}

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
    
    int t;
    cin >> t;
    while (t--) {
        solve();
    }
    
    return 0;
}