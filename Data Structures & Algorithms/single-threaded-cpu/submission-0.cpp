class Solution {
public:
    vector<int> getOrder(vector<vector<int>>& tasks) {
        int n = tasks.size();
        vector<array<int, 3>> sortedTasks(n);
        for (int i = 0; i < n; ++i) {
            sortedTasks[i] = {tasks[i][0], tasks[i][1], i};
        }
        sort(sortedTasks.begin(), sortedTasks.end());

        // Min-heap of {processingTime, index}
        priority_queue<pair<int, int>, vector<pair<int, int>>, greater<>> pq;
        vector<int> result;
        long long time = 0;
        int i = 0;

        while (i < n || !pq.empty()) {
            // CPU is idle; jump clock to the next arriving task
            if (pq.empty() && time < sortedTasks[i][0]) {
                time = sortedTasks[i][0];
            }

            // Push all tasks that have arrived by current time
            while (i < n && sortedTasks[i][0] <= time) {
                pq.push({sortedTasks[i][1], sortedTasks[i][2]});
                ++i;
            }

            auto [procTime, idx] = pq.top();
            pq.pop();
            time += procTime;
            result.push_back(idx);
        }

        return result;
    }
};