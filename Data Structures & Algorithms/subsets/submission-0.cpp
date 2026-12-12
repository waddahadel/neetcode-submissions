class Solution {
public:
    vector<vector<int>> subsets(vector<int>& nums) {
        
        int n = nums.size();
        vector<vector<int>> res;
        vector<int> sol = {};

        auto backtrack = [&](this auto& self, int i){
            vector<int> intermediate = sol;
            if(i == n){
                res.push_back(intermediate);
                return;
            }
            // don't pick nums i
            self(i + 1);

            // pick it
            sol.push_back(nums[i]);
            self(i + 1);
            sol.pop_back();
        };

        backtrack(0);
        return res;
    }
};
