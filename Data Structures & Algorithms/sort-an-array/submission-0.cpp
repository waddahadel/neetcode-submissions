class Solution {
    void mergeSort(vector<int>& nums, int l, int r) {
        if (l >= r) return;
        int m = l + (r - l) / 2;
        mergeSort(nums, l, m);
        mergeSort(nums, m + 1, r);

        vector<int> tmp;
        int i = l, j = m + 1;
        while (i <= m && j <= r) {
            tmp.push_back(nums[i] <= nums[j] ? nums[i++] : nums[j++]);
        }
        while (i <= m) tmp.push_back(nums[i++]);
        while (j <= r) tmp.push_back(nums[j++]);

        for (int k = 0; k < tmp.size(); ++k) {
            nums[l + k] = tmp[k];
        }
    }

public:
    vector<int> sortArray(vector<int>& nums) {
        mergeSort(nums, 0, nums.size() - 1);
        return nums;
    }
};