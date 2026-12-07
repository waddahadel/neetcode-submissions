class Solution {
public:
    int carFleet(int target, vector<int>& position, vector<int>& speed) {
        int n = position.size();

        vector<pair<int, double>> cars(n);
        for (int i = 0; i < n; ++i) {
            cars[i] = {position[i], 
            static_cast<double>(target - position[i]) / speed[i]};
        }

        sort(cars.begin(), cars.end(), greater<>());

        int fleets = 0;
        double slowestTime = 0.0; 

        for (const auto& [pos, time] : cars) {
            if (time > slowestTime) {
                ++fleets;
                slowestTime = time;
            }
        }

        return fleets;
    }
};