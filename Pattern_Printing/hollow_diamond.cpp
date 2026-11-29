
#include <bits/stdc++.h>
using namespace std;

int main() {
  ios::sync_with_stdio(false);
  cin.tie(nullptr);

  int n;
  cin >> n;

  // Upper half
  for (int i = 1; i <= n; i++) {

    // Leading spaces
    for (int j = 1; j <= n - i; j++) {
      cout << " ";
    }

    // Hollow stars
    for (int j = 1; j <= i; j++) {
      if (j == 1 || j == i) {
        cout << "*";
      } else {
        cout << " ";
      }

      if (j < i)
        cout << " ";
    }

    cout << "\n";
  }

  // Lower half
  for (int i = n - 1; i >= 1; i--) {

    // Leading spaces
    for (int j = 1; j <= n - i; j++) {
      cout << " ";
    }

    // Hollow stars
    for (int j = 1; j <= i; j++) {
      if (j == 1 || j == i) {
        cout << "*";
      } else {
        cout << " ";
      }

      if (j < i)
        cout << " ";
    }

    cout << "\n";
  }

  return 0;
}
