class Solution {
public:
    bool carPooling(vector<vector<int>>& trips, int capacity) {
        // sort based on starting location
        sort(trips.begin(), trips.end(), [](const vector<int>& a, const vector<int>& b) {
            return a[1] < b[1];
        });

        // {end location, passengers} minHeap
        priority_queue<
            pair<int, int>,
            vector<pair<int, int>>,
            greater<pair<int, int>>
        > end_pass;

        int curr_passengers = 0;

        for (vector<int>& t : trips) {
            int passengers = t[0];
            int start = t[1];
            int end = t[2];

            // Drop off all trips that ended at or before current start
            while (!end_pass.empty() && end_pass.top().first <= start) {
                curr_passengers -= end_pass.top().second;
                end_pass.pop();
            }

            // Pick up current trip's passengers
            curr_passengers += passengers;
            if (curr_passengers > capacity) return false;

            end_pass.push({end, passengers});
        }

        return true;
    }
};