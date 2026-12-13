class Solution {
private:
    char shift(char x, int a){
        x = x + a;
        return x;
    }
public:
    string replaceDigits(string s) {
        for(int i = 1; i < s.size(); i += 2){
            s[i] = shift(s[i-1], s[i] - '0');
        }
        return s;
    }
};