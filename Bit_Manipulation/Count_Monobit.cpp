class Solution {
public:
    int countMonobit(int n) {
        int count = 0;

        for (int i = 0; i <= n; i++) {
            string s = bitset<32>(i).to_string();
            s = s.substr(s.find('1') == string::npos ? 31 : s.find('1'));

            if (s.find('0') == string::npos || s.find('1') == string::npos) {
                count++;
            }
        }

        return count;
    }
};