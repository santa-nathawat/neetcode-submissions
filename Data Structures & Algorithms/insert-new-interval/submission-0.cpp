class Solution {
public:
    vector<vector<int>> insert(vector<vector<int>>& intervals, vector<int>& newInterval) {
        vector<vector<int>> output;
        int lower = newInterval[0], upper = newInterval[1];
        bool hasPushNew = false;
        for (int i = 0; i < intervals.size(); i++) {
            // check newInterval non-overlap
            if (intervals[i][1] < lower) {
                output.push_back(intervals[i]);
                continue;
            }
            if (intervals[i][0] > upper) {
                if (!hasPushNew) {
                    output.push_back({lower, upper});
                    hasPushNew = true;
                }
                output.push_back(intervals[i]);
                continue;
            }
            lower = min(lower, intervals[i][0]);
            upper = max(upper, intervals[i][1]);
        }
        if (!hasPushNew) output.push_back({lower, upper});
        return output;
    }
};
