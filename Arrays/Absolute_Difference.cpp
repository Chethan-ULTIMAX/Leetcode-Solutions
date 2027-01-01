class Solution {
public:
    int absDifference(vector<int>& nums, int k) {
        sort(nums.begin(),nums.end());
        int s = 0, l = 0;
        for (int i = 0; i < k; i++) {
            s += nums[i];
            l += nums[nums.size() - 1 - i];
        }
        return abs(l - s);
    }
};