#include <bits/stdc++.h>
using namespace std;

int main() {
  ios::sync_with_stdio(false);
  cin.tie(nullptr);
  int n = 5;
  char ch = 'A';
  for (int i = 1; i <= n; i++) {

    for (int j = 1; j <= i; j++) {

      cout << ch;
    }
    ch++;
    cout << "\n";
  }

  return 0;
}
