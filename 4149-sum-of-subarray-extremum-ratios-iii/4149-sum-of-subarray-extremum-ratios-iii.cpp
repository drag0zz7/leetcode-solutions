class Solution {
public:
    long long extremumRatioSum(vector<int>& nums) {
        int n = static_cast<int>(nums.size());
        long long res = 0;
        vector<int> arr(n, 1);
        for(int i = n - 2; i >= 0; --i) {
            if (nums[i] == nums[i+1]) arr[i] = arr[i+1] + 1;
        }
        for(int x: arr) {
            res += x;
        }
        return res;
    }
};