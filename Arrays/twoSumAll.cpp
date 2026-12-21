#include <bits/stdc++.h>
#include <vector>
using namespace std;

// 2D dynamic array
vector<vector<int>> twoSum(vector<int> &nums, int target) {
  int n = static_cast<int>(nums.size());
  vector<vector<int>> pairs;
  for (int i = 0; i < n; i++) {
    for (int j = i + 1; j < n; j++) {
      if (nums[i] + nums[j] == target) {
        pairs.push_back({i, j});
      }
    }
  }
  return pairs;
}

int main() {
  ios::sync_with_stdio(false);
  cin.tie(nullptr);
  vector<int> nums = {1, 2, 3, 2, 4};
  int target = 5;
  vector<vector<int>> result = twoSum(nums, target);

  if (!result.empty()) {
    for (const auto &pair : result) {
      cout << pair[0] << " " << pair[1] << '\n';
    }
  } else {
    cout << "No solution\n";
  }

  return 0;
}
