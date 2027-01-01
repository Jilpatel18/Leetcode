class Solution {
public:
    vector<int> zigzagTraversal(vector<vector<int>>& grid) {
        int n = grid.size();
        int m = grid[0].size();
        vector<int> ans;
        bool x  = true;
        bool skip = false;
        for(int i=0;i<n;i++){
            if(x){
                for(auto j =0;j<m;j++){
                    if(!skip){
                        ans.push_back(grid[i][j]);
                    }
                    skip = !skip;

                }
            }
            else{
                for(auto j = m-1;j>=0;j--){
                    if(!skip){
                        ans.push_back(grid[i][j]);
                    }
                    skip =!skip;
                }
            }
            x = !x;
        }
        return ans;
    }
};