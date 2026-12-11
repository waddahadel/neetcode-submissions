class Solution {
public:
    int maxProfit(vector<int>& prices) {
        int profit = 0;
        for(int i = 0; i < prices.size() - 1; i++){
            // if there is an increase, just add it, otherwise keep the same
            if(prices[i+1] - prices[i] > 0){
                profit += prices[i+1] - prices[i];
            }
        }

        return profit;
    }
};