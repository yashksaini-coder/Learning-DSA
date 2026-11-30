#include <iostream>
using namespace std;

bool isPrime(int x) {
  if (x < 2)
    return false;
  for (int d = 2; d * d <= x; ++d) {
    if (x % d == 0) {
      return false;
    }
  }
  return true;
}

void printPrimesUpTo(int n) {
  bool first = true;
  for (int x = 2; x <= n; ++x) {
    if (isPrime(x)) {
      if (!first) {
        cout << ' ';
      }
      cout << x;
      first = false;
    }
  }
  cout << '\n';
}

int main() {
  int n;
  cin >> n;

  printPrimesUpTo(n);

  return 0;
}
