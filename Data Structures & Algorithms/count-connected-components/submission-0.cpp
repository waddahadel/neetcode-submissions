class Solution {
    vector<int> parent;

    // Find root with path compression
    int find(int x) {
        return parent[x] == x ? x : parent[x] = find(parent[x]);
    }

public:
    int countComponents(int n, vector<vector<int>>& edges) {
        parent.resize(n);
        iota(parent.begin(), parent.end(), 0); // Initialize each node as its own parent

        int components = n;
        for (const auto& e : edges) {
            int rootA = find(e[0]);
            int rootB = find(e[1]);

            // Merge distinct components and decrement count
            if (rootA != rootB) {
                parent[rootA] = rootB;
                --components;
            }
        }

        return components;
    }
};