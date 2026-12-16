class Solution {
public:
    bool isHappy(int n) {
        int digit = 0;
        int sum=0;
        if(n==1 || n==7) return true;
        else if(n<10) return false;
        else{
            while(n>0){
            digit=n%10;
            sum+=digit*digit;
            n/=10;
        }
        }
        
        return isHappy(sum);
    }
};