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
        int n = 10;
        int res = 0;
        for(int i = 0;i < n;i++) {
            for(int j = 0;j < n;j++) {
                char x;
                cin >> x;
                if(x == 'X') {
                    if(i == 0 || j == 0 || i == n-1 || j == n-1) res++;
                    else if(i == 1 || j == 1 || i == n-2 || j == n-2) res += 2;
                    else if(i == 2 || j == 2 || i == n-3 || j == n-3) res += 3;
                    else if(i == 3 || j == 3 || i == n-4 || j == n-4) res += 4;
                    else res += 5;
                }
            }
        }
        cout << res << "\n";
    }
}
