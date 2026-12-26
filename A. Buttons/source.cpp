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
        int a,b,c;
        cin >> a >> b >> c;

        a += (c+1)/2;
        b += c/2;

        if(a > b) cout << "First\n";
        else cout << "Second\n";

    }
}
