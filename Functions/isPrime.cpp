#include <iostream>
using namespace std;

bool isPrime(int n) {
  if (n <= 1) {
    return false;
  }

  // Check for factors from 2 up to sqrt(n)
  for (int i = 2; i * i <= n; i++) {
    if (n % i == 0) {
      return false;
    }
  }

  return true;
}

int main() {
  int n;
  if (cin >> n) {
    if (isPrime(n)) {
      cout << "Prime" << endl;
    } else {
      cout << "Not Prime" << endl;
    }
  }
  return 0;
}
