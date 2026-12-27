class Solution {
public:
    int minDeletion(string s, int k) {
        vector<int> freq(26, 0);

        // count each letter
        for (char c : s) {
            freq[c - 'a']++;
        }

        // smallest counts first (zeros come at the start)
        sort(freq.begin(), freq.end());

        // keep the k biggest counts, delete all the others
        int ans = 0;
        for (int i = 0; i < 26 - k; i++) {
            ans += freq[i];
        }
        return ans;
    }
};