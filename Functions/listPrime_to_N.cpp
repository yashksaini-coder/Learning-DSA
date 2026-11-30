#include <bits/stdc++.h>
using namespace std;

void listPrime(int n) {
  for (int i = 2; i * i <= n; i++) {
    if (n % i == 0) {
      cout << i << " ";
      // Divide out all occurrences of i so multiples aren't printed later
      while (n % i == 0) {
        n /= i;
      }
    }
  }
  // If n is still > 1, the remaining value is a prime factor > sqrt(n)
  if (n > 1) {
    cout << n;
  }
}

int main() {
  ios::sync_with_stdio(false);
  cin.tie(nullptr);

  int n;
  if (cin >> n) {
    listPrime(n);
  }
  return 0;
}
