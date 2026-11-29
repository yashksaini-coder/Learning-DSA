#include <iostream>
using namespace std;

int main() {
  int n;
  cin >> n;

  // Upper half (stars decreasing from n down to 1)
  for (int stars = n; stars >= 1; --stars) {
    int spaces = 2 * (n - stars) + 1;
    for (int j = 0; j < stars; ++j)
      cout << '*';
    for (int j = 0; j < spaces; ++j)
      cout << ' ';
    for (int j = 0; j < stars; ++j)
      cout << '*';
    cout << '\n';
  }

  // Lower half (stars increasing from 2 up to n)
  for (int stars = 2; stars <= n; ++stars) {
    int spaces = 2 * (n - stars) + 1;
    for (int j = 0; j < stars; ++j)
      cout << '*';
    for (int j = 0; j < spaces; ++j)
      cout << ' ';
    for (int j = 0; j < stars; ++j)
      cout << '*';
    cout << '\n';
  }

  return 0;
}
