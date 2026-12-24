#include <bits/stdc++.h>
#include <cstdio> // Required for freopen

using namespace std;

int main() {
    // Redirects cin to read from input.txt and cout to write to output.txt
    #ifndef ONLINE_JUDGE
        freopen("input.txt", "r", stdin);
        freopen("output.txt", "w", stdout);
    #endif
    int t;
    cin >> t;
    while(t--) {
        int n;
        cin >> n;
        int sum = 0;
        for(int i = 0;i < n-1;i++) {
            int x;
            cin >> x;
            sum += x;
        }
        cout << 0 - sum << "\n";
    }
}
