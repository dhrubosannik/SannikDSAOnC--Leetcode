class Solution {
public:
    bool isPalindrome(int x) {
        double result=0;
        int rem=0;
        int real=x;
        while(x>0){
            rem=x%10;
            result=result*10+rem;
            x=x/10;
        }
        if(real==result){
            return 1;
        }else{
            return 0;
        }
    }
};