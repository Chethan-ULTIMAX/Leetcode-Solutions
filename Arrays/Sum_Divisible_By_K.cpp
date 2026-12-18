class Solution {
public:
    int sumDivisibleByK(vector<int>& nums, int k) {
        unordered_set<int> s(nums.begin(), nums.end());
        int ans = 0;

        for (int i : s) {
            int n = count(nums.begin(), nums.end(), i);

            if (n % k == 0) {
                ans += i * n;
            }
        }

        return ans;
    }
};