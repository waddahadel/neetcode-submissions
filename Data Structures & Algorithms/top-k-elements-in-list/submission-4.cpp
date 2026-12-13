class Solution {
public:
    vector<int> topKFrequent(vector<int>& nums, int k) {
        unordered_map<int,int> freq;

        for(int& num : nums){
            freq[num]++;
        }

        priority_queue<
            pair<int,int>,
            vector<pair<int,int>>,
            greater<pair<int,int>>
        > freq_num;

        for(auto& [num, frequency] : freq){
            freq_num.push({frequency, num});
            if(freq_num.size() > k) freq_num.pop();
        }

        vector<int> res;
        while(!freq_num.empty()){
            res.push_back(freq_num.top().second);
            freq_num.pop();
        }

        return res;
    }
};