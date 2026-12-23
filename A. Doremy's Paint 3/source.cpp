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
        vector<int> arr(n);
        for(int i = 0;i < n;i++) cin >> arr[i];
        map<int,int> freq;

        for(int i = 0;i < n;i++) freq[arr[i]]++;
        int t = 0;
        for(auto x:freq) {
            if(t==0) t = x.second;
            else t -= x.second;
        }
        if(t < 0) t *= -1;
        if(freq.size() == 1) cout << "YES\n";
        else if(freq.size() > 2){
            cout << "NO\n";
        } else if(n % 2 == 0) {
            if(t == 0) cout << "YES\n";
            else cout << "NO\n";
        } else {
            if(t == 1) cout << "YES\n";
            else cout << "NO\n";
        }
    }

    return 0;
}
