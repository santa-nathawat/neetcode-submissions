class Solution {
public:
    bool searchMatrix(vector<vector<int>>& matrix, int target) {
        int l = 0, r = matrix.size() * matrix[0].size() - 1;
        while (l <= r) {
            int m = l + (r - l) / 2;
            int row = m / matrix[0].size();
            int col = m % matrix[0].size();
            int value = matrix[row][col];
            if (value < target) {
                l = m + 1;
            }
            else if (value > target) {
                r = m - 1;
            }
            else return true;
        }
        return false;
    }
};
