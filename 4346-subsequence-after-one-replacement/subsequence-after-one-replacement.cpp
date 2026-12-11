class Solution {
public:
    bool canMakeSubsequence(string s, string t) {
        const int NEG = -1e9;

        int dp0 = 0;      // matched characters without using replacement
        int dp1 = NEG;    // matched characters after using replacement

        for (char c : t) {
            int ndp0 = dp0;
            int ndp1 = dp1;

            // Match normally without replacement
            if (dp0 < s.size() && s[dp0] == c)
                ndp0 = max(ndp0, dp0 + 1);

            // Match normally after replacement has already been used
            if (dp1 != NEG && dp1 < s.size() && s[dp1] == c)
                ndp1 = max(ndp1, dp1 + 1);

            // Use the one replacement here
            if (dp0 < s.size())
                ndp1 = max(ndp1, dp0 + 1);

            dp0 = ndp0;
            dp1 = ndp1;
        }

        return dp0 == s.size() || dp1 == s.size();
    }
};