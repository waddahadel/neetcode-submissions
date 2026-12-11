class Solution {
public:
    int minSubArrayLen(int target, vector<int>& nums) {
        int result = INT_MAX;
        int l = 0;
        long long acc = 0; 

        for (int r = 0; r < static_cast<int>(nums.size()); r++) {
            acc += nums[r];

            while (acc >= target) {
                result = min(result, r - l + 1);
                acc -= nums[l];
                l++;
            }
        }

        return result == INT_MAX ? 0 : result;
    }
};