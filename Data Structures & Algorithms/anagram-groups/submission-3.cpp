class Solution {
public:
    vector<vector<string>> groupAnagrams(vector<string>& strs) {
        unordered_map<string, vector<string>> groups;

        for (const string& s : strs) {
            int count[26] = {0};
            for (char c : s) count[c - 'a']++;

            string key;
            for (int c : count) {
                key += to_string(c) + '#';
            }
            groups[key].push_back(s);
        }

        vector<vector<string>> res;
        for (auto& [key, group] : groups) {
            res.push_back(move(group));
        }
        return res;
    }
};