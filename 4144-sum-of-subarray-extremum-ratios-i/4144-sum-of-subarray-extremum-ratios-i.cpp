class Solution {
public:
    double extremumRatioSum(vector<int>& nums) {
        int n = static_cast<int>(nums.size());
        vector<double> line;
        for(int i = 0; i < n; ++i) {
            double mn = nums[i], mx = nums[i];
            line.push_back(mx/mn);
            for(int j = i + 1; j < n; ++j) {
                mx = max(mx, double(nums[j]));
                mn = min(mn, double(nums[j]));
                line.push_back(mx/mn);
            }
        }
        double sum = 0;
        for(const double x: line) {
            sum += x;
        }
        return sum;
    }
};