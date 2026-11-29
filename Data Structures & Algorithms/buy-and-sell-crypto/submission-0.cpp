class Solution {
public:
    int maxProfit(vector<int>& prices) {
        int l = 0, r = 1;
        int maxProf = 0;

        while (r < prices.size()) {
            maxProf = max(maxProf, prices[r] - prices[l]);
            if (prices[r] < prices[l]) l = r;
            r++;
        }

        return maxProf;
    }
};
