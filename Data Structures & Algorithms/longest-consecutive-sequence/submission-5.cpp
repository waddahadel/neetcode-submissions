class Solution {
public:
    int longestConsecutive(vector<int>& nums) {
        unordered_set<int> nums_set(nums.begin(), nums.end());
        int result = 0;

        for (int num : nums_set) {
            if (!nums_set.count(num - 1)) {
                int curr = num;
                int streak = 1;

                while (nums_set.count(curr + 1)) {
                    curr++;
                    streak++;
                }
                result = max(result, streak);
            }
        }

        return result;
    }
};