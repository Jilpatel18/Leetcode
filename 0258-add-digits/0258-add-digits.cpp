class Solution {
public:
    int helper(int32_t num , int32_t sum){
        if(num==0){
            if(sum<10){
                return sum;
            }
            return helper(sum,0);
        }
        int32_t rem = num%10;
        sum+=rem;
        return helper(num/10,sum);
    }
    int addDigits(int num) {
        int32_t sum {};
        return helper(num,sum);
    }
};