class Solution {
public:
    bool searchMatrix(vector<vector<int>>& matrix, int target) {
        vector<int> searched;

        for (auto& row : matrix) {
            for (auto e : row) {
                searched.push_back(e);
            }
        }

        int l = 0, r = searched.size() - 1;

        while (l <= r) {
            int m = (l + r) / 2;
            if (searched[m] > target) {
                r = m - 1;
            }
            else if (searched[m] < target) {
                l = m + 1;
            }
            else return true;
        }
        return false;
    }
};
