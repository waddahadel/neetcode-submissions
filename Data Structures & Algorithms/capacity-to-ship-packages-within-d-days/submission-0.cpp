class Solution {
    bool canShip(int cap, const vector<int>& weights, int days) {
        int neededDays = 1;
        int currentLoad = 0;

        for (int w : weights) {
            if (currentLoad + w > cap) {
                ++neededDays;
                currentLoad = 0;
            }
            currentLoad += w;
        }
        return neededDays <= days;
    }

public:
    int shipWithinDays(vector<int>& weights, int days) {
        int l = *max_element(weights.begin(), weights.end());
        int r = accumulate(weights.begin(), weights.end(), 0);

        while (l < r) {
            int m = l + (r - l) / 2;
            if (canShip(m, weights, days)) {
                r = m;      // m works; keep it in the search space
            } else {
                l = m + 1;  // m is too small; discard it
            }
        }
        return l;
    }
};