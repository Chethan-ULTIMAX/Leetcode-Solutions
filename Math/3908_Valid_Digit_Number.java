class Solution {
    public boolean validDigit(int n, int x) {

        boolean isContainX = false;

        while (n > 9) {
            int num = n % 10;
            n /= 10;

            if (num == x) {
                isContainX = true;
            }
        }

        return isContainX && n != x;
    }
}