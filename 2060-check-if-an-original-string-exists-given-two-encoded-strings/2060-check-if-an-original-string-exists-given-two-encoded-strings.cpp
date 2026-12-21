class Solution {
public:
    bool possiblyEquals(string s1, string s2) {
        int n1 = s1.size(), n2 = s2.size();
        vector<vector<vector<int8_t>>> memo(
            n1 + 1, vector<vector<int8_t>>(n2 + 1, vector<int8_t>(2001, -1))
        );
        const int OFFSET = 1000;

        auto dfs = [&](auto& self, int i, int j, int diff) -> bool {
            if (i == n1 && j == n2) return diff == 0;
            int8_t& res = memo[i][j][diff + OFFSET];
            if (res != -1) return res;

            if (i < n1 && isdigit(s1[i])) {
                int val = 0;
                for (int k = i; k < n1 && k < i + 3 && isdigit(s1[k]); ++k) {
                    val = val * 10 + (s1[k] - '0');
                    if (self(self, k + 1, j, diff + val)) return res = 1;
                }
                return res = 0;
            }

            if (j < n2 && isdigit(s2[j])) {
                int val = 0;
                for (int k = j; k < n2 && k < j + 3 && isdigit(s2[k]); ++k) {
                    val = val * 10 + (s2[k] - '0');
                    if (self(self, i, k + 1, diff - val)) return res = 1;
                }
                return res = 0;
            }

            if (diff < 0) {
                if (i < n1 && self(self, i + 1, j, diff + 1)) return res = 1;
                return res = 0;
            }

            if (diff > 0) {
                if (j < n2 && self(self, i, j + 1, diff - 1)) return res = 1;
                return res = 0;
            }

            if (i < n1 && j < n2 && s1[i] == s2[j]) {
                return res = self(self, i + 1, j + 1, 0);
            }
            return res = 0;
        };

        return dfs(dfs, 0, 0, 0);
    }
};