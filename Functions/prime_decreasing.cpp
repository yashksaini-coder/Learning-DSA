#include <iostream>
using namespace std;

void printFactorsDecreasing(int n) {
  bool first = true;
  for (int d = n; d >= 1; --d) {
    if (n % d == 0) {
      if (!first) {
        cout << ' ';
      }
      cout << d;
      first = false;
    }
  }
  cout << '\n';
}

int main() {
  int n;
  cin >> n;

  printFactorsDecreasing(n);

  return 0;
}
