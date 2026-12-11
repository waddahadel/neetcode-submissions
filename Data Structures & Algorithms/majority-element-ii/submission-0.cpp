class Solution {
public:
    vector<int> majorityElement(vector<int>& nums) {
        unordered_map<int, int> freq;
        vector<int> result;

        for(int& num : nums){
            freq[num]++;
        }

        for(auto& [number, freq] : freq){
            if(freq > (nums.size() / 3)) result.push_back(number); 
        }

        return result;
    }
};