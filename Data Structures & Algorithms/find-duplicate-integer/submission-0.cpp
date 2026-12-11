class Solution {
public:
    int findDuplicate(vector<int>& nums) {
        unordered_map<int, int> freq;

        for(int& num: nums){
            if(freq[num] > 0) return num;
            freq[num]++;
        }
    }
};
