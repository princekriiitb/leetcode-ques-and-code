class Solution {
public:
    int lengthOfLongestSubstring(string s) {
        if (s.empty()) return 0;

        string ans = "";
        int maxLen = 0;

        for (char c : s) {
            size_t pos = ans.find(c);
            if (pos != string::npos) {
                ans.erase(0, pos + 1); // keep everything after the duplicate
            }
            ans += c;
            maxLen = max(maxLen, (int)ans.size());
        }

        return maxLen;
    }
};