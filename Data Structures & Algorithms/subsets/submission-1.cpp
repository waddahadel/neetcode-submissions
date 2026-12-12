class Solution {
public:
    vector<vector<int>> subsets(vector<int>& nums) {
        int n = static_cast<int>(nums.size());
        vector<vector<int>> res;
        vector<int> curr;

        auto backtrack = [&](this auto& self, int idx) -> void {
            if (idx == n) {
                res.push_back(curr);
                return;
            }

            // Exclude nums[idx]
            self(idx + 1);

            // Include nums[idx]
            curr.push_back(nums[idx]);
            self(idx + 1);
            curr.pop_back();
        };

        backtrack(0);
        return res;
    }
};