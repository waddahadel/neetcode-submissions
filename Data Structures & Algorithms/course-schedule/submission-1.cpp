class Solution {
public:
    bool canFinish(int numCourses, vector<vector<int>>& prerequisites) {
        vector<vector<int>> adj(numCourses);
        for (const auto& pre : prerequisites) {
            adj[pre[0]].push_back(pre[1]);
        }

        // 0 = unvisited, 1 = visiting (in current DFS path), 2 = safe (no cycle)
        vector<int> state(numCourses, 0);

        auto dfs = [&](this auto& self, int course) -> bool {
            if (state[course] == 1) return false; // cycle detected
            if (state[course] == 2) return true;  // already verified

            state[course] = 1;
            for (int next : adj[course]) {
                if (!self(next)) return false;
            }
            state[course] = 2;
            return true;
        };

        for (int course = 0; course < numCourses; ++course) {
            if (!dfs(course)) return false;
        }

        return true;
    }
};