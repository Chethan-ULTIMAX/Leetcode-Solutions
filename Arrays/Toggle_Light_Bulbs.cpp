class Solution {
public:
    vector<int> toggleLightBulbs(vector<int>& bulbs) {
        unordered_map<int, int> freq;
        for (int i : bulbs) {
            freq[i]++;
        }
        vector<int> ans;
        for (auto& [key, value] : freq) {
            if (value % 2 != 0) {
                ans.push_back(key);
            }
        }
        sort(ans.begin(), ans.end());
        return ans;
    }
};