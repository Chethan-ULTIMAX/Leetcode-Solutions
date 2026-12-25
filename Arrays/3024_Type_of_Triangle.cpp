class Solution {
public:
    string triangleType(vector<int>& nums) {
        if (nums[0] == nums[1] && nums[1] == nums[2])
            return "equilateral";

        int d1 = nums[0] + nums[1];
        int d2 = nums[1] + nums[2];
        int d3 = nums[2] + nums[0];

        if (d1 <= nums[2] || d2 <= nums[0] || d3 <= nums[1])
            return "none";

        if ((nums[0] == nums[1] && nums[1] != nums[2]) ||
            (nums[0] != nums[1] && nums[1] == nums[2]) ||
            (nums[0] == nums[2] && nums[2] != nums[1]))
            return "isosceles";

        if (nums[0] != nums[1] && nums[1] != nums[2] && nums[0] != nums[2])
            return "scalene";

        return "none";
    }
};