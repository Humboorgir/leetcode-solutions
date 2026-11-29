#include <iostream>

class Solution {
   public:
    int reverse(int x) {
        long long result = 0;
        while (x != 0) {
            int lastDigit = x % 10;
            x /= 10;
            result = result * 10 + lastDigit;
        }

        if (result < -2147483648LL || result > 2147483647LL) {
            return 0;
        }
        return result;
    }
};

int main() {
    Solution Solution;
    // using 123 as an example
    int input = 123;
    int output = Solution.reverse(input);
    std::cout << output;
    return 0;
}