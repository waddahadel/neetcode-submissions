class Solution {
public:
    vector<vector<int>> insert(vector<vector<int>>& intervals, vector<int>& newInterval) {
        vector<vector<int>> result;
        result.reserve(intervals.size() + 1); // Avoids dynamic vector reallocations

        for (int i = 0; i < static_cast<int>(intervals.size()); i++) {
            if (newInterval[1] < intervals[i][0]) {
                // newInterval comes strictly before intervals[i]; append rest and return
                result.push_back(move(newInterval));
                result.insert(result.end(),
                              make_move_iterator(intervals.begin() + i),
                              make_move_iterator(intervals.end()));
                return result;
            } else if (newInterval[0] > intervals[i][1]) {
                // intervals[i] comes strictly before newInterval
                result.push_back(move(intervals[i]));
            } else {
                // Overlapping: expand newInterval in place without heap allocations
                newInterval[0] = min(newInterval[0], intervals[i][0]);
                newInterval[1] = max(newInterval[1], intervals[i][1]);
            }
        }

        result.push_back(move(newInterval));
        return result;
    }
};