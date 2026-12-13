class Solution {
public:
    bool wordBreak(string s, vector<string>& wordDict) {
        int n = static_cast<int>(s.size());
        unordered_set<string> dict(wordDict.begin(), wordDict.end());

        size_t max_len = 0;
        for (const string& w : wordDict) {
            max_len = max(max_len, w.size());
        }

        // dp[i] = true if s[0..i-1] can be segmented into words in dict
        vector<bool> dp(n + 1, false);
        dp[0] = true;

        for (int i = 1; i <= n; i++) {
            int start = max(0, i - static_cast<int>(max_len));
            for (int j = start; j < i; j++) {
                if (dp[j] && dict.contains(s.substr(j, i - j))) {
                    dp[i] = true;
                    break;
                }
            }
        }

        return dp[n];
    }
};