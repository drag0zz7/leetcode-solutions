class Solution {
public:
    bool isPrefixString(string s, vector<string>& words) {
        int left = 0, s_size = static_cast<int>(s.size());
        for (string& x : words) {
            if (left == s_size) return true;
            int gp = static_cast<int>(x.size());
            if (s.substr(left, gp) == x) {
                left += gp;
            } 
            else return false;
        }
        return left == s_size;
    }
};