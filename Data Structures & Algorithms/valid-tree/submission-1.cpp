class Solution {
public:
    unordered_set<int> visited;
    unordered_set<int> seen;

    bool validTree(int n, vector<vector<int>>& edges) {
        unordered_map<int, vector<int>> adjMap;
        for (vector<int>& e : edges) {
            adjMap[e[0]].push_back(e[1]);
            adjMap[e[1]].push_back(e[0]);
        }

        // Start only from node 0 so disconnected components aren't counted in `seen`
        if (!dfs(0, -1, adjMap)) return false;

        // Must visit all n nodes in that single connected component
        return static_cast<int>(seen.size()) == n;
    }

    bool dfs(int curr, int parent, unordered_map<int, vector<int>>& adjMap) {
        if (visited.count(curr) > 0) return false;

        visited.insert(curr);
        seen.insert(curr);

        for (int next : adjMap[curr]) {
            if (next == parent) continue; // Ignore the edge back to parent
            if (!dfs(next, curr, adjMap)) return false;
        }

        visited.erase(curr);     // Same backtracking cleanup as Course Schedule
        adjMap[curr].clear();    // Same "verified safe" memoization as Course Schedule
        return true;
    }
};