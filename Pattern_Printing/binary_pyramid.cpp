#include <bits/stdc++.h>
using namespace std;

int main() {
  ios::sync_with_stdio(false);
  cin.tie(nullptr);

  int n;
  cin >> n;
  for (int i = 1; i <= n; i++) {
    for (int j = 1; j <= i; j++) {
      if ((i + j) % 2 == 0) {
        cout << 0;
      } else {
        cout << 1;
      }
    }

    cout << "\n";
  }
  return 0;
}
