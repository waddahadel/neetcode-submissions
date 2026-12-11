class Solution {
public:
    bool checkInclusion(string s1, string s2) {
        int k = s1.size(), n = s2.size();
        if (k > n) return false;

        int need[26] = {0}, win[26] = {0};
        for (int i = 0; i < k; i++) {
            need[s1[i] - 'a']++;
            win[s2[i] - 'a']++;
        }

        for (int i = k; i <= n; i++) {
            bool match = true;
            for (int j = 0; j < 26; j++) {
                if (need[j] != win[j]) {
                    match = false;
                    break;
                }
            }
            if (match) return true;
            if (i < n) {
                win[s2[i] - 'a']++;
                win[s2[i - k] - 'a']--;
            }
        }
        return false;
    }
};