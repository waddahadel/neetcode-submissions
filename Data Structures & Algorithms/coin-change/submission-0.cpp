class Solution {
public:
    int coinChange(vector<int>& coins, int amount) {
        sort(coins.begin(), coins.end());
        vector<int> dp(amount + 1, 0);

        for (int i = 1; i <= amount; i++) {
            int minn = INT_MAX;

            for (int coin : coins) {
                int diff = i - coin;
                if (diff < 0) {
                    break;
                }
                if (dp[diff] != INT_MAX) {
                    minn = min(minn, dp[diff] + 1);
                }
            }

            dp[i] = minn;
        }

        return dp[amount] == INT_MAX ? -1 : dp[amount];
    }
};