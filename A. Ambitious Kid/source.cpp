#include <bits/stdc++.h>
#include <cstdio> // Required for freopen

using namespace std;

int main() {
    // Redirects cin to read from input.txt and cout to write to output.txt
    #ifndef ONLINE_JUDGE
        freopen("input.txt", "r", stdin);
        freopen("output.txt", "w", stdout);
    #endif

        int n;
        cin >> n;
        vector<int> a(n);

        for(int i = 0;i < n;i++) {
            cin >> a[i];
            if(a[i] < 0) a[i] *= -1;
        }
        sort(a.begin(),a.end());
        cout << a[0] << "\n";

}
