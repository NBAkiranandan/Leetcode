class Solution {
public:
    int largestInteger(int n, int s) {
        if(s>9*n) return -1;
        if(n==0) return (s==0)? 0:-1;
        for(int i=9;i>=0;i--){
            if(s>=i){
                int res = largestInteger(n-1,s-i);

                if(res != -1){
                    int mul = 1;
                    for(int j=1;j<n;j++){
                        mul *= 10;
                    }
                    return i*mul+res;
                }
            }
        }
        return -1;
    }
};