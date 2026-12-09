class Solution {
public:
    bool isAlienSorted(vector<string>& words, string order) {
        unordered_map<char, int> dict;

        for(int i = 0; i < order.size(); i++){
            dict[order[i]] = i;
        }

        for(int i = 0; i + 1 < words.size(); i++){ 
            string w1 = words[i];
            string w2 = words[i + 1];

            for(int j = 0; j < w1.size(); j++){
                if(j == w2.size()) return false; 
                if(dict[w2[j]] < dict[w1[j]]) return false;
                if(dict[w1[j]] < dict[w2[j]]) break; 
            }
        }

        return true;
    }
};