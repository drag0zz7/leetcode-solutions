class Solution {
public:
    int minLights(vector<int>& lights) {
        int n = static_cast<int>(lights.size());
        vector<int> diff(n+1, 0);
        for(int i = 0; i < n; ++i) {
            if (lights[i] > 0) {
                int left = max(0, i - lights[i]);
                int right = min(n - 1, i + lights[i]);
                ++diff[left];
                --diff[right+1];
            }
        }
        int now = 0, add = 0, idx = -1;
        for(int i = 0; i < n; ++i) {
            now += diff[i];
            if (now == 0 && i > idx) { 
                idx = i + 2;
                ++add;
            }
        }
        return add;
    }
};