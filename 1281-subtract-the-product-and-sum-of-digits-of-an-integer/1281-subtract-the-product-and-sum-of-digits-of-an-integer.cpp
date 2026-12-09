class Solution {
public:
    int subtractProductAndSum(int n) {
        int sum=0;
        int rem;
        int prod=1;
        while(n>0){
            rem=n%10;
            prod=prod*rem;
            sum+=rem;
            n=n/10;
        }
        int ans=prod-sum;
        return ans;
    }
};