class Solution {
public:
    int minDeletion(string s, int k) {
        array<int, 26> arr{};
        int n = static_cast<int>(s.size()), count = 0, ans = 0;
        for(int i = 0; i < n; ++i) {
            ++arr[s[i] - 'a'];
        }
        sort(arr.begin(), arr.end());
        for(int x: arr){
            if (x != 0) ++count;
        }
        if (count <= k) return ans;
        for(int i = 0; i < 26; ++i) {
            if (arr[i] != 0){
                --count;
                ans += arr[i];
                if (count <= k) return ans;
            }
        }
        return ans;
    }
};