class Solution {
public:
    int coinChange(vector<int>& coins, int amount) {
        vector<int> amt(amount + 1, INT_MAX);
        amt[0] = 0;

        for (int i = 0; i <= amount; i++) {
            for (auto &coin: coins) {
                if ((i - coin) >= 0 && amt[i - coin] != INT_MAX) {
                    amt[i] = min(amt[i], amt[i - coin] + 1);
                }
            }
        }

        return amt[amount] != INT_MAX ? amt[amount] : -1;
    }
};
// 0 1 2 3 4 1
