class Solution {
public:
    int leastInterval(vector<char>& tasks, int n) {
        int freq[26] = {0};
        for (char c : tasks) freq[c - 'A']++;

        priority_queue<int> pq;
        for (int f : freq) {
            if (f > 0) pq.push(f);
        }

        queue<pair<int, int>> cooldown; // {remaining_count, available_time}
        int time = 0;

        while (!pq.empty() || !cooldown.empty()) {
            time++;

            if (!pq.empty()) {
                int remaining = pq.top() - 1;
                pq.pop();
                if (remaining > 0) {
                    cooldown.push({remaining, time + n});
                }
            }

            if (!cooldown.empty() && cooldown.front().second == time) {
                pq.push(cooldown.front().first);
                cooldown.pop();
            }
        }

        return time;
    }
};