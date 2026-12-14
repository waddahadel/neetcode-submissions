class Solution {
public:
    int rob(vector<int>& nums) {
        vector<int> memo(nums.size(), -1);
        
        auto solve = [&](this auto self, int i) -> int {
            // Base case
            if (i >= nums.size()) return 0;
            if (memo[i] != -1) return memo[i];

            int rob_current = nums[i] + self(i + 2);
            int skip_current = self(i + 1);

            return memo[i] = max(rob_current, skip_current); 
        };

        return solve(0);
    }
};