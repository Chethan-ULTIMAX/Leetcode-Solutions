class Solution {
public:
    bool checkGoodInteger(int n) {
        int digitSum = 0, squareSum = 0;
        string s = to_string(n);
        int l = s.size();
        for (int i = 0; i < l; i++) {
            int digit = s[i] - '0';
            digitSum += digit;
            squareSum += digit*digit;
        }
        return (squareSum - digitSum) >= 50;
    }
};
