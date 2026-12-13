class Solution {
public:
    vector<string> generateParenthesis(int n) {
        vector<string> res;
        string curr = "(";

        auto dfs = [&](this auto& self, int open_cnt, int close_cnt) -> void {
            if (static_cast<int>(curr.size()) == n * 2) {
                res.push_back(curr);
                return;
            }

            if (open_cnt < n) {
                curr.push_back('(');
                self(open_cnt + 1, close_cnt);
                curr.pop_back();
            }

            if (close_cnt < open_cnt) {
                curr.push_back(')');
                self(open_cnt, close_cnt + 1);
                curr.pop_back();
            }
        };

        dfs(1, 0);
        return res;
    }
};