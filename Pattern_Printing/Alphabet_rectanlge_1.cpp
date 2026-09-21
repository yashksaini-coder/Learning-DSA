#include <bits/stdc++.h>
using namespace std;
/**
 * The output will be
 * ABCDEFG
 * ABCDEFG
 * ABCDEFG
 * ABCDEFG
 **/
int main() {
  ios::sync_with_stdio(false);
  cin.tie(nullptr);

  int n, m;

  cin >> n >> m;
  for (int i = 1; i <= n; i++) {
    char ch = 'A';
    for (int j = 1; j <= m; j++) {
      cout << ch;
      ch++;
    }
    cout << endl;
  }

  return 0;
}
