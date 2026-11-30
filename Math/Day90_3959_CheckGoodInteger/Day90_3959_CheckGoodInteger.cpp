class Solution {
public:
    bool checkGoodInteger(int n) {
        int digitSum = 0, squareSum = 0;
        int temp = n;
        while (temp > 0) {
            int digit = temp % 10;
            digitSum += digit;
            squareSum += digit * digit;
            temp /= 10;
        }
        return squareSum - digitSum >= 50;
    }
};