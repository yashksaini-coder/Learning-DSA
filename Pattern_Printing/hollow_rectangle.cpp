#include <bits/stdc++.h>
using namespace std;

int main() {
  ios::sync_with_stdio(false);
  cin.tie(nullptr);

  int n, m;
  cin >> n >> m;
  for (int i = 1; i <= n; i++) {
    for (int j = 1; j <= m; j++) {
      if (i == 1 or i == n or j == 1 or j == m) {
        cout << "*";
      } else {
        cout << " ";
      }
    }
    cout << "\n";
  }

  return 0;
}
