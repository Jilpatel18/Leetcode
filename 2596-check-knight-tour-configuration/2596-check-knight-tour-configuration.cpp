class Solution {
public:
    bool helper(int r , int c , int n , int m , int target , int count,vector<vector<int>>& grid){
        if(r<0 || c<0 || r>=n || c>= m) return false;
        if(grid[r][c]!=count) return false;
        if(count == (n*m)-1) return true;
        bool c1,c2,c3,c4,c5,c6,c7,c8;
        c1 = helper(r-2,c+1,n,m,target,count+1,grid);
        c2= helper(r-1,c+2,n,m,target,count+1,grid);
        c3= helper(r+1,c+2,n,m,target,count+1,grid);
        c4 = helper(r+2,c+1,n,m,target,count+1,grid);
        c5 = helper(r+2,c-1,n,m,target,count+1,grid);
        c6 = helper(r+1,c-2,n,m,target,count+1,grid);
        c7 = helper(r-1,c-2,n,m,target,count+1,grid);
        c8 = helper(r-2,c-1,n,m,target,count+1,grid);
        return c1 || c2 || c3 || c4 || c5 || c6 || c7 || c8 ;

    }
    bool checkValidGrid(vector<vector<int>>& grid) {
        int n = grid.size();
        int m = grid[0].size();
        int count =0;
        if(grid[0][0]!=0) return false;
        return helper(0,0,n,m,n*n,count,grid);
    }
};