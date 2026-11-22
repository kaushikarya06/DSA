class Solution {
public:
    int alternateDigitSum(int n) {
        vector<int> res;
        while (n > 0) {
            int digi = n % 10;
            res.push_back(digi);
            n /= 10;
        }
        reverse(res.begin(), res.end());
        
        int sum = 0;
        for (int i = 0; i < res.size(); i++) {
            if (i % 2 == 0) {
                sum += res[i];
            } else {
                sum -= res[i];
            }
        }
        return sum;
    }
};
