class WordDictionary {
    vector<array<int, 26>> trie = {{}}; // Node 0 is root
    vector<bool> isEnd = {false};

    bool dfs(const string& word, int i, int u) {
        if (i == word.size()) return isEnd[u];

        if (word[i] == '.') {
            // Try every existing child branch
            for (int c = 0; c < 26; ++c) {
                if (trie[u][c] && dfs(word, i + 1, trie[u][c])) {
                    return true;
                }
            }
            return false;
        }

        int nxt = trie[u][word[i] - 'a'];
        return nxt && dfs(word, i + 1, nxt);
    }

public:
    void addWord(string word) {
        int u = 0;
        for (char c : word) {
            int idx = c - 'a';
            if (!trie[u][idx]) {
                trie[u][idx] = trie.size();
                trie.push_back({});
                isEnd.push_back(false);
            }
            u = trie[u][idx];
        }
        isEnd[u] = true;
    }
    
    bool search(string word) {
        return dfs(word, 0, 0);
    }
};