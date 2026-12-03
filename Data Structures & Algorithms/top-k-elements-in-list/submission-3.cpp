class Solution {
public:
    vector<int> topKFrequent(vector<int>& nums, int k) {
        unordered_map<int, int> count;
        for (int num : nums) {
            count[num]++;
        }

        // Index = frequency, value = numbers with that frequency
        vector<vector<int>> buckets(nums.size() + 1);
        for (auto& [num, freq] : count) {
            buckets[freq].push_back(num);
        }

        vector<int> result;
        for (int freq = nums.size(); freq >= 1; freq--) {
            for (int num : buckets[freq]) {
                result.push_back(num);
                if (result.size() == k) return result;
            }
        }

        return result;
    }
};