class Solution {
public:
    string resultingString(string s) {
        int i = 0;
        for (int j = 0; j < s.size(); ++j) {
            if (i > 0) {
                int diff = abs(s[i - 1] - s[j]);
                if (diff == 1 || diff == 25) {
                    --i;
                    continue;
                }
            }
            s[i++] = s[j];
        }
        s.resize(i);
        return s;
    }
};
