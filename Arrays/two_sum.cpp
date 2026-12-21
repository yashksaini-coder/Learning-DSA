#include <bits/stdc++.h>
#include <vector>
using namespace std;
vector<int> twoSum(vector<int> &nums, int target) {
  int n = nums.size();

  for (int i = 0; i < n; i++) {
    for (int j = i + 1; j < n; j++) {
      if (nums[i] + nums[j] == target) {
        return {i, j};
      }
    }
  }
  return {};
}

int main() {
  ios::sync_with_stdio(false);
  cin.tie(nullptr);
  vector<int> nums = {1, 2, 3, 2, 4};
  int target = 5;
  vector<int> result = twoSum(nums, target);

  if (result.size() == 2) {
    cout << result[0] << " " << result[1] << '\n';
  } else {
    cout << "No solution\n";
  }

  return 0;
}
