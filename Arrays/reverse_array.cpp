#include <bits/stdc++.h>
using namespace std;

void print_array(int arr[], int size) {
  for (int i = 0; i < size; i++) {
    cout << arr[i];
  }
  cout << "\n";
}
int main() {
  ios::sync_with_stdio(false);
  cin.tie(nullptr);

  int n, arr[n];
  int size = sizeof(arr) / sizeof(arr[0]);
  print_array(arr, size);
  return 0;
}
