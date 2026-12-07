class Solution {
public:
    vector<int> dailyTemperatures(vector<int>& temperatures) {
        stack<pair<int,int>> temp_ind;
        vector<int> result(temperatures.size(), 0);

        for (int i = 0; i < temperatures.size(); i++) {
            while (!temp_ind.empty() && 
            temperatures[i] > temp_ind.top().first) {
                int x = temp_ind.top().second;
                temp_ind.pop();
                result[x] = i - x; 
            }
            
            temp_ind.push({temperatures[i], i});
        }

        return result;
    }
};