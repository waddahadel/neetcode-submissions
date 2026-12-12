class Solution {
public:
    vector<vector<int>> subsetsWithDup(vector<int>& nums) {
        sort(nums.begin(), nums.end());

        vector<vector<int>> res;
        vector<int> curr;
        int n = static_cast<int>(nums.size());

        auto dfs = [&](this auto& self, int i) -> void {
            if (i >= n) {
                res.push_back(curr);
                return;
            }

            // Include nums[i]
            curr.push_back(nums[i]);
            self(i + 1);
            curr.pop_back();

            // Exclude nums[i] and all identical duplicates
            int next = i + 1;
            while (next < n && nums[next] == nums[i]) {
                next++;
            }
            self(next);
        };

        dfs(0);
        return res;
    }
};