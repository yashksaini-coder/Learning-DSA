#include <bits/stdc++.h>
using namespace std;
/**
 * The output will be
 * AAAAAAA
 * BBBBBBB
 * CCCCCCC
 * DDDDDDD
 **/
int main() {
  ios::sync_with_stdio(false);
  cin.tie(nullptr);

  int n, m;
  char ch = 'A';

  cin >> n >> m;
  for (int i = 1; i <= n; i++) {
    for (int j = 1; j <= m; j++) {
      cout << ch;
    }
    ch++;
    cout << "\n";
  }

  return 0;
}
