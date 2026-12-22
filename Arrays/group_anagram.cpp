#include <algorithm>
#include <iostream>
#include <string>
#include <unordered_map>
#include <vector>

using namespace std;

vector<vector<string>> groupAnagrams(const vector<string> &strs) {
  unordered_map<string, vector<string>> res;
  for (const auto &s : strs) {
    string sortedS = s;
    sort(sortedS.begin(), sortedS.end());
    res[sortedS].push_back(s);
  }

  vector<vector<string>> result;
  result.reserve(res.size());
  for (auto &entry : res) {
    result.push_back(std::move(entry.second));
  }
  return result;
}

int main() {
  ios::sync_with_stdio(false);
  cin.tie(nullptr);

  vector<string> arr = {"act", "pots", "tops", "cat", "stop", "hat"};
  // for (const string &s : arr) {
  //   cout << s << '\n';
  // }

  auto groups = groupAnagrams(arr);
  for (const auto &group : groups) {
    for (const string &word : group) {
      cout << word << ' ';
    }
    cout << '\n';
  }

  return 0;
}
