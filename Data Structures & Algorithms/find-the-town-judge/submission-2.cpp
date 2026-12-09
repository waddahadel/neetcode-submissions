class Solution {
public:
    int findJudge(int n, vector<vector<int>>& trust) {
        if (static_cast<int>(trust.size()) < n - 1) return -1;

        vector<int> net_trust(n + 1, 0);

        for (const auto& t : trust) {
            net_trust[t[0]]--; 
            net_trust[t[1]]++; 
        }

        for (int i = 1; i <= n; i++) {
            if (net_trust[i] == n - 1) {
                return i;
            }
        }

        return -1;
    }
};