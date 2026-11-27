 class Solution {
public:
    long long sumAndMultiply(int n) {
        int x = 0;
        int sum = 0;
        int place = 1;

        while (n > 0) {
            int lastdigit = n % 10;

            if (lastdigit != 0) {
                x = x + lastdigit * place;
                place = place * 10;

                sum = sum + lastdigit;
            }

            n = n / 10;
        }

        long long r = 1LL * x * sum;
        return r;
    }
};
