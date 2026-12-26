class Solution {
public:
    vector<int> toggleLightBulbs(vector<int>& bulbs) {
        int n = static_cast<int>(bulbs.size());
        vector<int> arr(101, 0), ans;
        for(int i = 0; i < n; ++i) {
            ++arr[bulbs[i]];
        }
        for(int i = 0; i < 101; ++i) {
            if (arr[i] % 2 != 0) ans.push_back(i);
        }
        return ans;
    }
};