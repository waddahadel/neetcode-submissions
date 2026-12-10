class PrefixTree {
    unordered_set<string> words, prefixes;

public:
    void insert(string word) {
        words.insert(word);
        for (int i = 1; i <= word.size(); ++i)
            prefixes.insert(word.substr(0, i));
    }
    
    bool search(string word) {
        return words.count(word);
    }
    
    bool startsWith(string prefix) {
        return prefixes.count(prefix);
    }
};