#include <iostream>
using namespace std;

int findHCF(int a, int b) {
  while (b != 0) {
    int rem = a % b;
    a = b;
    b = rem;
  }
  return a;
}

int main() {
  int a, b;
  cin >> a >> b;

  cout << findHCF(a, b) << '\n';

  return 0;
}
