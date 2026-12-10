class Solution {
public:
    bool search(vector<int>& nums, int target) {
        int l = 0, r = nums.size() - 1;

        while (l <= r) {
            int m = l + (r - l) / 2;
            if (nums[m] == target) return true;

            // Duplicates hide which side is sorted; shrink both bounds
            if (nums[l] == nums[m] && nums[m] == nums[r]) {
                ++l;
                --r;
            }
            // Left half [l..m] is sorted
            else if (nums[l] <= nums[m]) {
                if (nums[l] <= target && target < nums[m]) r = m - 1;
                else l = m + 1;
            }
            // Right half [m..r] is sorted
            else {
                if (nums[m] < target && target <= nums[r]) l = m + 1;
                else r = m - 1;
            }
        }
        return false;
    }
};