class Solution {
public:
    bool matchReplacement(string s, string sub, vector<vector<char>>& mappings) {
        bool canReplace[128][128] = {false};
        for (const auto& map : mappings) {
            canReplace[map[0]][map[1]] = true;
        }
        
        int n = s.length();
        int m = sub.length();
        
        for (int i = 0; i <= n - m; ++i) {
            bool isMatch = true;
            
            for (int j = 0; j < m; ++j) {
                char subChar = sub[j];
                char sChar = s[i + j];
                
                if (subChar != sChar && !canReplace[subChar][sChar]) {
                    isMatch = false;
                    break;
                }
            }
            
            if (isMatch) {
                return true;
            }
        }
        
        return false;
    }
};
