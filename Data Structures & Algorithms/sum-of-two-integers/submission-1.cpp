class Solution {
public:
    char computeCarry(char x, char y, char prev, char op) {
        switch (op) {
            case '+' : {
                return prev ? x | y : x & y;
            }

            case '-' : {
                return prev ? (y == 0 ? !x : 1) : x < y;
            }
        }
    }

    int getSum(int a, int b) {
        vector<char> aBits(12, false);
        vector<char> bBits(12, false);
        vector<char> cBits(12, false);
        char op = '+';
        char resSign = '+';

        if (abs(a) < abs(b)) {
            swap(a, b);
        }

        if (a < 0) {
            resSign = '-';
        }

        if (a < 0 || b < 0) {
            op = '-';
        }

        if (a < 0 && b < 0) {
            op = '+';
        }

        a = abs(a);
        b = abs(b);

        int count = 11;

        while (a) {
            aBits[count] = a % 2;
            a /= 2;
            count--;
        }

        count = 11;

        while (b) {
            bBits[count] = b % 2;
            b /= 2;
            count--;
        }
        

        char sum = 0;
        char carry = 0;

        count = 11;

        while (count) {
            sum = aBits[count] ^ bBits[count] ^ carry;
            carry = computeCarry(aBits[count], bBits[count], carry, op);

            cBits[count] = sum;

            count--;
        }

        count = 11;

        int res = 0;

        while (count) {
            res += (cBits[count] * pow(2, 11 - count));
            count--;
        }

        for (int i = 0; i < 12; i++) {
            printf("%d", cBits[i]);
        }

        cout << endl;

        return resSign == '-' ? -res : res;
    }
};
// 0001
// 0001
//    
// each bit value - x ^ y ^ carry 
// each bit carry - (x & y) ;; carry & (x | y)

// 0100
// 1000
// 1100