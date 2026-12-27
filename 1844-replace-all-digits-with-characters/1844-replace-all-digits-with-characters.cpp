class Solution {
public:
    string replaceDigits(string s) {
        string result = "";

        for(int i = 0; i < s.length(); i += 2){
            result += s[i];
             if(i + 1 < s.length()){
                int ascci = (int)s[i] + (s[i+1] - '0');
                result += (char)ascci;
             }
        }
        return result;
    }
};