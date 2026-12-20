#include <bits/stdc++.h>
using namespace std;

typedef int I;

I solve(int n) { return n * (n + 1) / 2; }

I main() {
  ios::sync_with_stdio(false);
  cin.tie(nullptr);

  I n, res = 0;
  cin >> n;

  res = solve(n);
  cout << res << "\n";
  return 0;
}
