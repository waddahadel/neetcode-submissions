class Solution {
public:
    string longestDiverseString(int a, int b, int c) {
        priority_queue<pair<int, char>> len_string;
        if (a > 0) len_string.push({a, 'a'});
        if (b > 0) len_string.push({b, 'b'});
        if (c > 0) len_string.push({c, 'c'});

        string result = "";

        while (!len_string.empty()) {
            auto [cnt1, ch1] = len_string.top();
            len_string.pop();

            if (result.size() >= 2 &&
                result.back() == ch1 
                && result[result.size() - 2] == ch1) {
                if (len_string.empty()) break; 

                auto [cnt2, ch2] = len_string.top();
                len_string.pop();

                result += ch2;
                if (--cnt2 > 0) len_string.push({cnt2, ch2});

                len_string.push({cnt1, ch1}); // Put ch1 back for the next step
            } else {
                result += ch1;
                if (--cnt1 > 0) len_string.push({cnt1, ch1});
            }
        }

        return result;
    }
};