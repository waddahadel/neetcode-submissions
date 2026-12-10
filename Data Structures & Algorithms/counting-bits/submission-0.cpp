class Solution {
public:
    vector<int> countBits(int n) {
        vector<int> dp(n + 1, 0);
        for (int i = 1; i <= n; ++i) {
            // i >> 1 drops the last bit; (i & 1) checks if that dropped bit was 1
            dp[i] = dp[i >> 1] + (i & 1);
        }
        return dp;
    }
};