class Solution {
public:
    bool canJump(vector<int>& nums) {
        int target = nums.size() - 1;

        for(int i = nums.size() - 1; i >= 0; i--){
            int max_jump = nums[i];

            if(i + max_jump >= target){
                target = i;
            }
        }

        return target == 0;
    }
};
