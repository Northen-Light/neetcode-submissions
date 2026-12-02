class Solution {
public:
    int longestCommonSubsequence(string text1, string text2) {
        int n = text1.size();
        int m = text2.size();
        vector<vector<int>> LCS(2, vector<int>(m, 0));

        for (int i = 0; i < n; i++) {
            for (int j = 0; j < m; j++) {
                if (text1[i] == text2[j]) {
                    LCS[1][j] = 1 + ((i && j) ? LCS[0][j - 1] : 0);
                }
                LCS[1][j] = max(LCS[1][j], max(i ? LCS[0][j] : 0, j ? LCS[1][j - 1] : 0));
            }

            LCS[0] = LCS[1];
        }        

        return LCS[0][m - 1];
    }
};

/*
    LCS(i, j)
        LCS(i - 1, j - 1)
        LCS(i - 1, j), LCS(i, j - 1)

 (i - 1)   j - 1   j
 (i)       j - 1        
*/
