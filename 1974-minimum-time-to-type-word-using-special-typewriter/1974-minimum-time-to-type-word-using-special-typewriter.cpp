class Solution {
public:
    int minTimeToType(string word) {
        int result = 0;
        int curr = 0;

        for(char ch : word){
            int next = ch - 'a';
            int clockwise = abs(next - curr);

            int anticlockwise = 26 - clockwise;

            result += min(clockwise, anticlockwise) + 1;

            curr = next;
        }
        return result;
    }
};