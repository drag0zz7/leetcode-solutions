class Solution {
public:
    string kthDistinct(vector<string>& arr, int k) {
        unordered_map<string, int> arr1;
        int count = 0;
        for(string x: arr) {
            auto it = arr1.find(x);
            if (it != arr1.end()) ++arr1[x];
            else arr1[x] = 1;
        }
        for (string x: arr) {
            if (arr1[x] == 1) {
                ++count;
                if (count == k) return x;
            }
        }
        return "";
    }
};