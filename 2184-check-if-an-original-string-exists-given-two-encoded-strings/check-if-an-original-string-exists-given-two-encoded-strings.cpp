
class Solution {
public:
    map<tuple<int,int,int>, bool> dp;

    bool f(int i, int j, int diff, string &s1, string &s2) {

        if (i == s1.size() && j == s2.size()) {
            return diff == 0;
        }

        auto key = make_tuple(i, j, diff);

        if (dp.count(key)) return dp[key];

        // Process digits in s1
        if (i < s1.size() && isdigit(s1[i])) {
            int num = 0;

            for (int k = i; k < s1.size() && isdigit(s1[k]); k++) {
                num = num * 10 + (s1[k] - '0');

                if (f(k + 1, j, diff + num, s1, s2))
                    return dp[key] = true;
            }
        }

        // Process digits in s2
        if (j < s2.size() && isdigit(s2[j])) {
            int num = 0;

            for (int k = j; k < s2.size() && isdigit(s2[k]); k++) {
                num = num * 10 + (s2[k] - '0');

                if (f(i, k + 1, diff - num, s1, s2))
                    return dp[key] = true;
            }
        }

        // Extra characters represented by s1
        if (diff > 0 && j < s2.size() && !isdigit(s2[j])) {
            if (f(i, j + 1, diff - 1, s1, s2))
                return dp[key] = true;
        }

        // Extra characters represented by s2
        if (diff < 0 && i < s1.size() && !isdigit(s1[i])) {
            if (f(i + 1, j, diff + 1, s1, s2))
                return dp[key] = true;
        }

        // Both sides aligned
        if (diff == 0 && i < s1.size() && j < s2.size() &&
            !isdigit(s1[i]) && !isdigit(s2[j]) &&
            s1[i] == s2[j]) {

            if (f(i + 1, j + 1, 0, s1, s2))
                return dp[key] = true;
        }

        return dp[key] = false;
    }

    bool possiblyEquals(string s1, string s2) {
        dp.clear();
        return f(0, 0, 0, s1, s2);
    }
};

