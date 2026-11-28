class Solution {
public:
    int eraseOverlapIntervals(vector<vector<int>>& I) {
        sort(begin(I), end(I));
        int res = 0;
        int end = I[0][1];

        for (int i = 1; i < I.size(); i++) {
            if (end <= I[i][0]) {
                end = I[i][1];
            } else {
                end = min(end, I[i][1]);
                res++;
            }
        }

        return res;
    }
};
// 1....2
// 1........4
//          4...6
//              6...8

// 1.......7
//   2..5
//    3...6 7..9

// 1...2
//        3...4

