// The API isBadVersion is defined for you.
// bool isBadVersion(int version);

class Solution {
public:
    int firstBadVersion(int n) {
        int ans = 0, left = 0;
        while(left <= n) {
            int mid = left + (n - left) / 2;
            bool f = isBadVersion(mid);
            if (f) {
                ans = mid;
                n = mid - 1;
            }
            else left = mid + 1;
        }
        return ans;
    }
};