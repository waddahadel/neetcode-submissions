class TimeMap {
public:
    unordered_map<string, vector<pair<int, string>>> timemap;

    TimeMap() {}

    void set(string key, string value, int timestamp) {
        timemap[key].emplace_back(timestamp, move(value));
    }

    string get(string key, int timestamp) {
        auto it = timemap.find(key);
        if (it == timemap.end()) return "";

        const auto& vals = it->second;
        int l = 0, r = static_cast<int>(vals.size()) - 1;
        string res = "";

        while (l <= r) {
            int m = l + (r - l) / 2;
            if (vals[m].first <= timestamp) {
                res = vals[m].second; 
                l = m + 1;
            } else {
                r = m - 1;
            }
        }

        return res;
    }
};