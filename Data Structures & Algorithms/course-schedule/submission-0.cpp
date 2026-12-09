class Solution {
public:
    unordered_set<int> visited;

    bool canFinish(int numCourses, vector<vector<int>>& prerequisites) {
        unordered_map<int, vector<int>> preMap;
        for (vector<int>& pre : prerequisites) {
            preMap[pre[0]].push_back(pre[1]);
        }

        for (int course = 0; course < numCourses; course++) {
            if (!dfs(course, preMap)) return false;
        }

        return true;
    }

    bool dfs(int course, unordered_map<int, vector<int>>& preMap) {
        if (visited.count(course) > 0) return false;
        if (preMap[course].empty()) return true;

        visited.insert(course);
        for (int c : preMap[course]) {
            if (!dfs(c, preMap)) return false;
        }
        visited.erase(course);     
        preMap[course].clear();
        return true;
    }
};