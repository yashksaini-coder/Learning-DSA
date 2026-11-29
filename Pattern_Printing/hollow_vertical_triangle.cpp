
#include <bits/stdc++.h>
using namespace std;

int main() {
  ios::sync_with_stdio(false);
  cin.tie(nullptr);

  int n;
  cin >> n;

  // Upper triangle
  for (int i = 1; i <= n; i++) {
    for (int j = 1; j <= i; j++) {
      if (i == 1 || j == 1 || j == i)
        cout << "* ";
      else
        cout << "  ";
    }
    cout << "\n";
  }

  // Lower triangle
  for (int i = n - 1; i >= 1; i--) {
    for (int j = 1; j <= i; j++) {
      if (i == 1 || j == 1 || j == i)
        cout << "* ";
      else
        cout << "  ";
    }
    cout << "\n";
  }

  return 0;
}
