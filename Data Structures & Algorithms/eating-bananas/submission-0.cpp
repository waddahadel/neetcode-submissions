class Solution {
public:
    int minEatingSpeed(vector<int>& piles, int h) {
        int l = 1;
        int r = *max_element(piles.begin(), piles.end());

        while (l <= r) {
            int chosen_k = l + (r - l) / 2;

            if (canFinish(chosen_k, piles, h)) {
                r = chosen_k - 1; 
            } else {
                l = chosen_k + 1; 
            }
        }

        return l;
    }

private:
    bool canFinish(int k, const vector<int>& piles, int h) {
        long long hours = 0;
        for (int pile : piles) {
            hours += (1LL * pile + k - 1) / k;
            if (hours > h) return false; 
        }
        return true;
    }
};