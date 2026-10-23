#include <bits/stdc++.h>
using namespace std;

// Twins (160A) - https://codeforces.com/problemset/problem/160/A
// Greedy: tomar las monedas mas grandes hasta superar la mitad. O(n log n)

int main() {
    int n;
    cin >> n;
    vector<int> a(n);
    int total = 0;
    for (auto &x : a) { cin >> x; total += x; }
    sort(a.rbegin(), a.rend());          // mayor a menor
    int mine = 0, cnt = 0;
    for (int x : a) {
        mine += x;
        cnt++;
        if (mine > total - mine) break;  // estrictamente mayor
    }
    cout << cnt;
}
