class Solution {
public:
    vector<vector<int>> permute(vector<int>& nums) {
        int n = nums.size();
        vector<vector<int>> res;
        vector<int> curr;

        auto dfs = [&](this auto& self){
            if(curr.size() == n){
                res.push_back(curr);
                return;
            }

            for(int& num : nums){
                auto it = find(curr.begin(), curr.end(), num);
                if(it == curr.end()){
                    curr.push_back(num);
                    self();
                    curr.pop_back();
                }
            }
        };

        dfs();
        return res;
    }
};
