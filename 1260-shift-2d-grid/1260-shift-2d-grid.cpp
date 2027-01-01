class Solution {
public:
    vector<vector<int>> shiftGrid(vector<vector<int>>& grid, int k) {
        int n = grid.size();
        int m = grid[0].size();
        vector<int>mat(n*m);
        for(int i=0;i<n;i++){
            for(int j =0;j<m;j++){
                int idx = i*m+j;
                mat[idx] = grid[i][j];
            }
        }
        k = k%(n*m);
        reverse(mat.begin(),mat.end());
        reverse(mat.begin(),mat.begin()+k);
        reverse(mat.begin()+k,mat.end());
        for(int i =0;i<n;i++){
            for(int j=0;j<m;j++){
                int idx = i*m+j;
                grid[i][j] = mat[idx];
            }
        }
        return grid;
    }
};