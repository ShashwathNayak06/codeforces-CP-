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
        int n,k;
        cin >> n >> k;

        vector<int> arr(n);
        for(int i = 0;i < n;i++) cin >> arr[i];

        int f = 0;

        for(int i = 1;i < n;i++) {
            if(arr[i-1] > arr[i]) {
                f++;
                break;
            }
        }
        if(f == 0){
            cout << "YES\n";
            continue;
        }
        if(k == 1) cout << "NO\n";
        else cout << "YES\n";
    }

    return 0;
}
