class Solution {
public:
    int getSum(int a, int b) {
        int res = 0;
        char carry = 0;

        for (int i = 0; i < 32; i++) {
            char a_bit = (a >> i) & 1;
            char b_bit = (b >> i) & 1;

            char cur_bit = a_bit ^ b_bit ^ carry;
            carry = carry ? (a_bit | b_bit) : (a_bit & b_bit);

            if (cur_bit) {
                res |= (1 << i);
            }
        }

        return res;
    }
};
