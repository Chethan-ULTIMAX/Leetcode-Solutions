class Solution {
public:
    int maxFreqSum(string s) {
        string vowels = "aeiou";
        vector<char> cc, vc;
        for (char c : s) {
            if (vowels.find(c) != string::npos) {
                vc.push_back(c);
            } else {
                cc.push_back(c);
            }
        }
        int mc = 0, mv = 0;
        for (char c : cc) {
            mc = max(mc, (int)count(cc.begin(), cc.end(), c));
        }
        for (char c : vc) {
            mv = max(mv, (int)count(vc.begin(), vc.end(), c));
        }
        return mc + mv;
    }
};