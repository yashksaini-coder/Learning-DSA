
#include <bits/stdc++.h>
using namespace std;

int main() {
  ios::sync_with_stdio(false);
  cin.tie(nullptr);

  int n;
  cin >> n;

  for (int i = 1; i <= n; i++) {

    // Print leading spaces
    for (int j = 1; j <= n - i; j++) {
      cout << " ";
    }

    // Print stars
    for (int j = 1; j <= i; j++) {
      cout << "* ";
    }

    cout << "\n";
  }

  return 0;
}
