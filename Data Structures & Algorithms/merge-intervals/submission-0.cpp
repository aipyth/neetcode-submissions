class Solution {
public:
    vector<vector<int>> merge(vector<vector<int>>& intervals) {
        sort(intervals.begin(), intervals.end());
        auto intersects = [](const vector<int>& a, const vector<int>& b) -> bool {
            // larger start - smaller end
            return max(a[0], b[0]) <= min(a[1], b[1]);
        };
        vector<vector<int>> ret;
        for (const auto& interval : intervals) {
            // if we intersect with the last one in ret
            if (!ret.empty() && intersects(interval, ret.back())) {
                auto merged = vector<int>{
                    min(interval[0], ret.back()[0]),
                    max(interval[1], ret.back()[1])
                    };
                ret.pop_back();
                ret.push_back(merged);
            } else {
            // otherwise (no intersection) we add that to ret
                ret.push_back(interval);
            }
        }
        return ret;
    }
};
