#include <bits/stdc++.h>
using namespace std;

// Watermelon (4A) - https://codeforces.com/problemset/problem/4/A
// Casos borde: YES <=> w par y w > 2. O(1)

int main() {
    int w;
    cin >> w;
    if (w % 2 == 0 && w > 2) cout << "YES";
    else cout << "NO";
}
