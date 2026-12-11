#include <vector>
using namespace std;

class Solution {
public:
    vector<int> findClosestElements(vector<int>& arr, int k, int x) {
        int left = 0;
        int right = static_cast<int>(arr.size()) - k;

        while (left < right) {
            int mid = left + (right - left) / 2;
            // Compare distances from x to window start arr[mid] and candidate end arr[mid + k].
            // Using `x - arr[mid] > arr[mid + k] - x` avoids std::abs overflow and preserves
            // the tie-breaker (smaller value wins when distances are equal).
            if (x - arr[mid] > arr[mid + k] - x) {
                left = mid + 1;
            } else {
                right = mid;
            }
        }

        return vector<int>(arr.begin() + left, arr.begin() + left + k);
    }
};