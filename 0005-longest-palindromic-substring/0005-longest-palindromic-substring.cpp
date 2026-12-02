class Solution {
public:
    string longestPalindrome(string s) {
        int n=s.size();
        if(n==0) return "";
        int maxlen=1;
        int start=0;
        for(int i=0;i<n;i++){
            int p1=i;
            int p2=i;
            while(p1>=0 && p2<n && s[p1]==s[p2]){
                if(p2-p1+1 > maxlen){
                    maxlen=p2-p1+1;
                    start=p1;
                }
                p1--;
                p2++;
            }
            p1=i; 
            p2=i+1;
            while(p1>=0 && p2<n && s[p1]==s[p2]){
                if(p2-p1+1 > maxlen){
                    maxlen=p2-p1+1;
                    start=p1;
                }
                p1--;
                p2++;
            }
        }
        return s.substr(start,maxlen);
    }
}; 