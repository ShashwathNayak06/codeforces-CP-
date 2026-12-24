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
        int n,k,f = 0;
        cin >> n >> k;
        for(int i = 0;i < n;i++) {
            int x;
            cin >> x;
            if(x == k) {
                f = 1;
            }
        }

        if(f == 1) cout << "YES\n";
        else cout << "NO\n";
    }

    return 0;
}
