class Solution {
private: 
    long long calc(vector<int>& nums, bool isMax) {
        int n = static_cast<int>(nums.size());
        long long total = 0;
        stack<int> st;
        for(int r = 0; r <= n; ++r) {
            while(!st.empty() && (r == n || (isMax ? nums[r] >= nums[st.top()] : nums[r] <= nums[st.top()]))) {
                int mid = st.top();
                st.pop();
                int l = st.empty() ? -1 : st.top();
                long long leftCount = mid - l;
                long long rightCount = r - mid;
                total += static_cast<long long>(nums[mid]) * leftCount * rightCount;
            }
            st.push(r);
        }
        return total;
    }
public:
    long long subArrayRanges(vector<int>& nums) {
        return calc(nums, true) - calc(nums, false);
    }
};