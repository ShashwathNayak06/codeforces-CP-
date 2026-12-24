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
        vector<int> b(n);
        for(int i = 0;i < n;i++) cin >> b[i];

        vector<int> a;
        a.push_back(b[0]);

        for(int i = 1;i < n;i++) {
            if(a.back() > b[i]) {
                a.push_back(b[i]);
            }
            a.push_back(b[i]);
        }
        cout << a.size() << "\n";
        for(int i : a) cout << i << " ";
        cout << "\n";
    }
}
