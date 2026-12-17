class Solution {
public:
    vector<int> findMissingElements(vector<int>& nums) {
        vector<int> ans;

        for (int i = *min_element(nums.begin(), nums.end());
             i <= *max_element(nums.begin(), nums.end()); i++) {

            if (find(nums.begin(), nums.end(), i) == nums.end()) {
                ans.push_back(i);
            }
        }

        return ans;
    }
};