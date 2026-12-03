class Solution {
public:
    vector<vector<string>> groupAnagrams(vector<string>& strs) {
        
        unordered_map<string, vector<string>> res_map;
        vector<vector<string>> res;

        for(string& s : strs){
            string key = s;
            sort(key.begin(), key.end());
            res_map[key].push_back(s);
        }

        for(auto [key, vector_strings] : res_map){
            res.push_back(vector_strings);
        }

        return res;
    }
};