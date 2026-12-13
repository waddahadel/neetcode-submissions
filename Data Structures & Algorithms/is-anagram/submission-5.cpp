class Solution {
public:
    bool isAnagram(string s, string t) {
        int charTrack[26] = {0};
        if(s.size() != t.size()) return false;

        for(int i = 0; i < s.size(); i++){
            charTrack[s[i] - 'a']++;
            charTrack[t[i] - 'a']--;
        }

        for(int x : charTrack){
            if(x != 0) return false;
        }

        return true;
    }
};