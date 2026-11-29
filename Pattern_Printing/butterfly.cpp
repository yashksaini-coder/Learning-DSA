#include <iostream>
using namespace std;

int main() {
  int n;
  cin >> n;

  // Upper half (rows 1 to n-1)
  for (int i = 1; i < n; ++i) {
    for (int j = 1; j <= i; ++j)
      cout << '*';
    for (int j = 1; j <= 2 * (n - i); ++j)
      cout << ' ';
    for (int j = 1; j <= i; ++j)
      cout << '*';
    cout << '\n';
  }

  // Middle solid row (row n)
  for (int j = 1; j <= 2 * n; ++j)
    cout << '*';
  cout << '\n';

  // Lower half (rows n+1 to 2n-1)
  for (int i = n - 1; i >= 1; --i) {
    for (int j = 1; j <= i; ++j)
      cout << '*';
    for (int j = 1; j <= 2 * (n - i); ++j)
      cout << ' ';
    for (int j = 1; j <= i; ++j)
      cout << '*';
    cout << '\n';
  }

  return 0;
}
