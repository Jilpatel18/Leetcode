class Solution {
public:
    vector<vector<int>> construct2DArray(vector<int>& original, int m, int n) {
        if(m*n != original.size()){
            return {};
        }
        vector<vector<int>> matrix(m,vector<int>(n));
        for(auto i =0;i<m;i++){
            for(auto j =0;j<n;j++){
                int idx  = i*n+j;
                matrix[i][j] = original[idx];
            }
        }
        return matrix;
    }
};