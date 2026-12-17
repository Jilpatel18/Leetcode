class Solution {
public:
    int helper(long long n , int32_t count){
        if(n==1) return count;
        if(n%2==0){
            count++;
            return helper(n/2,count);
        }else{
            return min(helper(n-1,count+1),helper(n+1,count+1));
        }
    }
    int integerReplacement(int n) {
        int32_t count{};
        return helper(n,count);
    }
};