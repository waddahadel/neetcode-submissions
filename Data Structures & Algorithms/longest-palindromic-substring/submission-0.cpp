class Solution {
public:
    string longestPalindrome(string s) {
        int n = static_cast<int>(s.size());
        if (n == 0) return "";

        int best_start = 0;
        int best_len = 1;

        auto expand = [&](int l, int r) -> void {
            while (l >= 0 && r < n && s[l] == s[r]) {
                int len = r - l + 1;
                if (len > best_len) {
                    best_start = l;
                    best_len = len;
                }
                l--;
                r++;
            }
        };

        for (int i = 0; i < n; i++) {
            expand(i, i);     // odd-length palindromes
            expand(i, i + 1); // even-length palindromes
        }

        return s.substr(best_start, best_len);
    }
};