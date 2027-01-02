class Solution {
public:
    int secondHighest(string s) {
        int maxD = INT_MIN;
        int secMax = INT_MIN;

        for(char c : s){
            if(c >= '0' && c <= '9'){
                int d = c - '0';
                if(d > maxD){
                    secMax = maxD;
                    maxD = d;
                }else if(d < maxD && d > secMax){
                    secMax = d;
                }
            }
        }
        return (secMax == INT_MIN) ? -1: secMax;
    }
};