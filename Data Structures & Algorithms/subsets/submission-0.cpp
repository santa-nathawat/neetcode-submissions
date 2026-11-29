class Solution {
public:
    void gen(vector<vector<int>>& ans, vector<int>& nums, int curr, vector<int>& tmp) {
        if (curr >= nums.size()) return;
        if (curr == nums.size() - 1) {
            ans.push_back(tmp);
            tmp.push_back(nums[curr]);
            ans.push_back(tmp);
            tmp.pop_back();
            return;
        }

        gen(ans, nums, curr + 1, tmp);
        tmp.push_back(nums[curr]);
        gen(ans, nums, curr + 1, tmp);
        tmp.pop_back();
    }
    vector<vector<int>> subsets(vector<int>& nums) {
        vector<vector<int>> output;
        vector<int> tmp;
        gen(output, nums, 0, tmp);

        return output;
    }
};
