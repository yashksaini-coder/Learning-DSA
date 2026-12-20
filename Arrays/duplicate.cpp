#include <bits/stdc++.h>
using namespace std;

bool has_duplicate(vector<int> arr) {
  sort(arr.begin(), arr.end());
  for (size_t i = 1; i < arr.size(); ++i) {
    if (arr[i] == arr[i - 1]) {
      return true;
    }
  }
  return false;
}

int main() {
  ios::sync_with_stdio(false);
  cin.tie(nullptr);

  vector<int> arr1 = {1, 2, 3, 3, 6, 7, 8};
  vector<int> arr2 = {1, 2, 3, 4, 5, 6, 7};

  cout << boolalpha << has_duplicate(arr1) << '\n';
  cout << boolalpha << has_duplicate(arr2) << '\n';
  return 0;
}
