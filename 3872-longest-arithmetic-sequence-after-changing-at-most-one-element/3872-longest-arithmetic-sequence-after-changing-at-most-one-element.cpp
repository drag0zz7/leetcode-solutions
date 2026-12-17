class Solution {
public:
    int longestArithmetic(vector<int>& nums) {
        int n = static_cast<int>(nums.size()), ans = 1;
        if (n <= 2) return n;
        vector<int> left(n), right(n);
        left[0] = 1, left[1] = 2, right[n-1] = 1, right[n-2] = 2;
        for(int i = 2; i < n; ++i){
            if (nums[i] - nums[i-1] == nums[i-1] - nums[i-2]) left[i] = left[i-1] + 1;
            else left[i] = 2;
        }
        for(int i = n - 3; i >= 0; --i){
            if (nums[i] - nums[i+1] == nums[i+1] - nums[i+2]) right[i] = right[i+1] + 1;
            else right[i] = 2;
        }
        for (int i = 1; i < n - 1; ++i) { 
            int s = (nums[i+1] - nums[i-1]);
            int l = 1, r = 1;
            ans = max({ans, left[i - 1] + 1, right[i + 1] + 1});
            if (s % 2 == 0){
                int x = s / 2;
                if (i - 2 >= 0 && nums[i-2] + x == nums[i-1]) l = left[i-1];
                if (i + 2 < n && nums[i+1] + x == nums[i+2]) r = right[i+1];
                ans = max(ans, l + r + 1);
            }
        }
        ans = max({ans, right[1] + 1, left[n-2] + 1});
        return ans;
    }
};