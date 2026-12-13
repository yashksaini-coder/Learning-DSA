#include <iostream>
#include <string>

class Solution {
public:
    std::string replaceDigits(std::string s) {
        for (size_t i = 1; i < s.size(); i += 2) {
            s[i] = s[i - 1] + (s[i] - '0');
        }
        return s;
    }
};

int main() {
    Solution sol;                               // Clearer name than 's'
    std::string str = "a1c1e1";                 // Use std::string, not char
    std::string result = sol.replaceDigits(str); // Capture the returned string

    std::cout << result << '\n';                // Output: abcdef
    return 0;
}