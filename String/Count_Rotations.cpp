class Solution {
public:
    int countRotations(string s, int k) {
        int ans = 0;

        auto isa = [&](string s) {
            int count = 0;
            for (int i = 0; i < s.size() - 1; i++) {
                if (s[i] == s[i + 1]) {
                    count++;
                }
            }
            return count;
        };

        if (isa(s) == k) {
            ans++;
        }

        for (int i = 0; i < s.size() - 1; i++) {
            char a = s[0];
            s = s.substr(1) + a;

            if (isa(s) == k) {
                ans++;
            }
        }

        return ans;
    }
};