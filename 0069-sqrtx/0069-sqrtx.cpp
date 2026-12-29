class Solution {
public:
    int mySqrt(int x) {
        if (x < 2) return x;
        int left = 2, right = min(x, 100000), ans = 0;
        while(left <= right) {
            int mid = left + (right - left) / 2;
            if (mid >= x / mid) {
                ans = mid;
                right = mid - 1;
            }
            else left = mid + 1;
        }
        return static_cast<long long>(ans)*ans <= x ? ans : ans - 1; 
    }
};