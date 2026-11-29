class Solution {
public:
    bool canEat(vector<int> piles, int h, int k) {
        for (int i = 0; i < piles.size(); i++) {
            h -= (piles[i] + k - 1) / k;
        }
        return h >= 0;
    }
    int minEatingSpeed(vector<int>& piles, int h) {
        int l = 1, r = 1e9;
        int ans = 0;

        while (l <= r) {
            int m = l + (r - l) / 2;
            if (canEat(piles, h, m)) {
                ans = m;
                r = m - 1;
            }
            else {
                l = m + 1;
            }
        }

        return ans;
    }
};
