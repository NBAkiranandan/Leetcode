class Solution {
    static final long MOD = 1000000007L;
    public int countGoodNumbers(long n) {
        long evencnt = (n+1)/2;
        long oddcnt = n/2;

        long evenways = power(5,evencnt);
        long oddways = power(4,oddcnt);

        return (int)((evenways*oddways)%MOD);
    }
    private long power(long base,long exp){
        if(exp==0) return 1;
        long half = power(base,exp/2);
        long result = (half*half)%MOD;
        if(exp%2==0){
            return result;
        }
        else{
            return (base*result)%MOD;
        }
    }
}