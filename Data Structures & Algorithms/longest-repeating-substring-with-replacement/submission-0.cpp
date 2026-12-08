class Solution {
public:
    int characterReplacement(string s, int k) {
        int l = 0;
        int longest = 0;
        int maxFreq = 0;
        int count[26] = {0};

        for (int r = 0; r < s.size(); r++) {
            maxFreq = max(maxFreq, ++count[s[r] - 'A']);

            // Window is invalid when characters to replace > k
            while ((r - l + 1) - maxFreq > k) {
                count[s[l] - 'A']--;
                l++;
            }

            longest = max(longest, r - l + 1);
        }

        return longest;
    }
};