#include <algorithm>
#include <functional>
#include <queue>
#include <vector>
using namespace std;

class Solution {
public:
    int minMeetingRooms(vector<Interval>& intervals) {
        if (intervals.empty()) return 0;

        sort(intervals.begin(), intervals.end(), [](const Interval& a, const Interval& b) {
            return a.start < b.start;
        });

        // Min-heap stores end times of active meetings (earliest end at top)
        priority_queue<int, vector<int>, greater<int>> end_times;

        for (const auto& iv : intervals) {
            if (!end_times.empty() && end_times.top() <= iv.start) {
                end_times.pop(); // free up that room
            }
            end_times.push(iv.end);
        }

        return static_cast<int>(end_times.size());
    }
};