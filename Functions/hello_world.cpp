#include <bits/stdc++.h>
using namespace std;

void hello(int n) {
  for (int i = 1; i <= n; i++) {
    cout << "I am learning functions" << endl;
  }
}

int main() {
  ios::sync_with_stdio(false);
  cin.tie(nullptr);

  int n;
  cin >> n;

  hello(n);

  return 0;
}
