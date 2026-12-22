#include <vector>
#include <string>
#include <algorithm>

using namespace std;

class Solution {
public:
    string largestNumber(vector<int>& nums) {
        vector<string> strs;
        strs.reserve(nums.size());
        
        for (int num : nums) {
            strs.push_back(to_string(num));
        }

        // Custom comparator: check which concatenation is lexicographically larger
        sort(strs.begin(), strs.end(), [](const string& a, const string& b) {
            return a + b > b + a;
        });

        // Edge case: if the largest number is "0", all numbers are 0
        if (strs[0] == "0") {
            return "0";
        }

        string result;
        for (const string& s : strs) {
            result += s;
        }

        return result;
    }
};