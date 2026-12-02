class Solution {
public:
    vector<int> twoSum(vector<int>& nums, int target) {
        unordered_map<int,int> num_index;

        for(int i = 0; i < nums.size(); i++){
            int lookup = target - nums[i];

            if(num_index.count(lookup)){
                return {num_index[lookup], i};
            }
            num_index[nums[i]] = i;
        }

        return {};
    }
};
