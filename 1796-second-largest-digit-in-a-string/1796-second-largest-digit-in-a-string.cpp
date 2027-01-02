class Solution {
public:
    int secondHighest(string s) {
        int n = static_cast<int>(s.size());
        int sec = 0, fst = 0, count = 0;
        int idx = 0;
        while(idx != n && count != 2) {
            if (s[idx] - '0' >= 0 && s[idx] - '0' <= 9) { 
                ++count;
                if (count == 1) fst = s[idx] - '0';
                else {
                    if (fst == s[idx] - '0') --count;
                    else sec = s[idx] - '0';
                }
            }
            ++idx;
        }
        if (count != 2) return -1;
        if (fst < sec) swap(fst, sec);
        for(int i = idx; i < n; ++i) {
            if (s[i] - '0' > fst && s[i] - '0' <= 9) { 
                sec = fst;
                fst = s[i] - '0';
            }
            else if (s[i] - '0' > sec && s[i] - '0' != fst && s[i] - '0' <= 9) sec = s[i] - '0';
        }
        return sec;
    }
};