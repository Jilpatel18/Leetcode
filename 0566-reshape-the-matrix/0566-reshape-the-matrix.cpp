class Solution {
public:
    vector<vector<int>> matrixReshape(vector<vector<int>>& mat, int r, int c) {
        vector<vector<int>>ans(r,vector<int>(c));
        vector<int> ans1(r*c);
        int n = mat.size();
        int m = mat[0].size();
        if(n*m != r*c){
            return mat;
        }
        for(auto i =0;i<n;i++){
            for(auto j =0;j<m;j++){
                int idx  = i*m+j;
                ans1[idx] = mat[i][j];
            }
        }
        for(auto i =0;i<r;i++){
            for(auto j =0;j<c;j++){
                int idx = i*c+j;
                ans[i][j] = ans1[idx];
            }
        }
        return ans;
    }
};