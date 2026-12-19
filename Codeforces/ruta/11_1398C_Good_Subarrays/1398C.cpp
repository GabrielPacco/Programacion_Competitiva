#include <bits/stdc++.h>
using namespace std;

// Good Subarrays (1398C) - https://codeforces.com/problemset/problem/1398/C
// Transformar + sumas prefijas + mapa: O(n log n) con map (O(n) promedio con hashmap)
// suma(a[l..r]) = r - l + 1  <=>  suma(a[i] - 1) en [l, r] = 0  <=>  pre[r] == pre[l-1]

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    int t;
    cin >> t;
    while (t--) {
        int n;
        string s;
        cin >> n >> s;
        map<int, long long> freq;  // freq[p] = cuantos prefijos anteriores valen p
        freq[0] = 1;               // el prefijo vacio (antes del primer elemento)
        int pre = 0;
        long long ans = 0;         // hasta n(n+1)/2 ~ 5e9 subarreglos -> no entra en int
        for (char ch : s) {
            pre += (ch - '0') - 1;
            ans += freq[pre];      // cada prefijo anterior igual cierra un subarreglo bueno
            freq[pre]++;
        }
        cout << ans << '\n';
    }
}
