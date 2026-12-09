class Solution {
public:
    int reverse(int x) {
        int rem=0;
        int ans=0;
        while(x!=0){
            rem=x%10;
            if (ans > 214748364 || ans < -214748364) {
                return 0;
            }
            ans=ans*10+rem;
            x=x/10;
        }
        return ans;
    }
};