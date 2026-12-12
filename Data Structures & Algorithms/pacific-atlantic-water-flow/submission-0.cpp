#include <algorithm>
#include <iterator>
#include <queue>
#include <set>
#include <utility>
#include <vector>
using namespace std;

class Solution {
public:
    vector<vector<int>> pacificAtlantic(vector<vector<int>>& heights) {
        int rows = static_cast<int>(heights.size());
        int cols = static_cast<int>(heights[0].size());

        auto bfs = [&](const vector<pair<int, int>>& starts) -> set<pair<int, int>> {
            set<pair<int, int>> visited;
            queue<pair<int, int>> q;

            for (const auto& cell : starts) {
                visited.insert(cell);
                q.push(cell);
            }

            static const int dirs[4][2] = {{1, 0}, {-1, 0}, {0, 1}, {0, -1}};
            while (!q.empty()) {
                auto [r, c] = q.front();
                q.pop();

                for (const auto& d : dirs) {
                    int nr = r + d[0];
                    int nc = c + d[1];
                    pair<int, int> next = {nr, nc};

                    if (nr < 0 || nr >= rows || nc < 0 || nc >= cols) continue;
                    if (visited.count(next)) continue;
                    if (heights[nr][nc] < heights[r][c]) continue; // must go uphill or flat

                    visited.insert(next);
                    q.push(next);
                }
            }
            return visited;
        };

        vector<pair<int, int>> pacStarts, atlStarts;
        for (int r = 0; r < rows; r++) {
            pacStarts.push_back({r, 0});
            atlStarts.push_back({r, cols - 1});
        }
        for (int c = 0; c < cols; c++) {
            pacStarts.push_back({0, c});
            atlStarts.push_back({rows - 1, c});
        }

        set<pair<int, int>> pacSet = bfs(pacStarts);
        set<pair<int, int>> atlSet = bfs(atlStarts);

        // std::set_intersection requires sorted inputs—std::set is already sorted
        vector<pair<int, int>> inter;
        set_intersection(
            pacSet.begin(), pacSet.end(),
            atlSet.begin(), atlSet.end(),
            back_inserter(inter)
        );

        vector<vector<int>> res;
        res.reserve(inter.size());
        for (const auto& [r, c] : inter) {
            res.push_back({r, c});
        }
        return res;
    }
};