class Solution {
public:
    int countComponents(int n, vector<vector<int>>& edges) {
        unordered_map<int, vector<int>> adj;
        unordered_set<int> visited;
        int components = 0;

        for (const auto& e : edges) {
            int a = e[0];
            int b = e[1];
            adj[a].push_back(b);
            adj[b].push_back(a);
        }

        auto dfs = [&](this auto& self, int node) -> void {
            if (visited.count(node)) return;
            visited.insert(node);

            for (int neighbor : adj[node]) {
                self(neighbor);
            }
        };

        for (int i = 0; i < n; i++) {
            if (!visited.count(i)) {
                components++;
                dfs(i);
            }
        }

        return components;
    }
};