class Solution {
public:
    int findCenter(vector<vector<int>>& edges) {
        unordered_map<int, int> arr;
        for(const auto x: edges) {
            int fst = x[0];
            int sec = x[1];
            if (arr.find(fst) != arr.end()) return fst;
            ++arr[fst];
            if (arr.find(sec) != arr.end()) return sec;
            ++arr[sec];
        }
        return 0;
    }
};