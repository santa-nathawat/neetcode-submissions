class Solution {
public:
    int lengthOfLongestSubstring(string s) {
        unordered_set<char> st;
        if (s.size() == 0) return 0;
        int l = 0, r = 1;
        int longest = 1;
        st.insert(s[l]);
        while (r < s.size()) {
            while (st.find(s[r]) != st.end()) {
                st.erase(s[l]);
                l++;
            }
            st.insert(s[r]);
            longest = max(longest, r - l + 1);
            r++;
        }
        return longest;
    }
};
