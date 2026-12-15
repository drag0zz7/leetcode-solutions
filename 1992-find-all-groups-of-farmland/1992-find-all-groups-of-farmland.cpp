class Solution {
public:
    vector<vector<int>> findFarmland(vector<vector<int>>& land) {
        vector<vector<int>> ans;
        pair <int, int> prugl, levugl;
        int n = static_cast<int>(land.size());
        int m = static_cast<int>(land[0].size());
        for(int i = 0; i < n; ++i){
            for(int j = 0; j < m; ++j){
                if (land[i][j] == 1){
                    int str = i, stl = j;
                    prugl.first = str;
                    prugl.second = stl;
                    levugl.first = str;
                    levugl.second = stl;
                    while (str != n - 1 && land[str+1][j] == 1){
                        ++str;
                        prugl.first = str;
                    }
                    while(stl != m - 1 && land[i][stl+1] == 1){
                        ++stl;
                        prugl.second = stl;
                    }
                    for(int k = i; k <= prugl.first; ++k){
                        for(int l = j; l <= prugl.second; ++l){
                            land[k][l] = 0;
                        }
                    }
                    ans.push_back({levugl.first, levugl.second, prugl.first, prugl.second});
                }
            }
        }
        return ans;
    }
};