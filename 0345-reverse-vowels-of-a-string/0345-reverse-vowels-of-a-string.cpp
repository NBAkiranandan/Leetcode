class Solution {
private:
    bool isvowel(char s){
        if(s=='a' || s=='e' || s=='i' || s=='o' || s=='u'){
            return 1;
        }
        else if(s=='A' || s=='E' || s=='I' || s=='O' || s=='U'){
            return 1;
        }
        return 0;
    }
public:
    string reverseVowels(string s) {
        int p1 = 0,p2 = s.length()-1;
        while(p1<p2){
            if(isvowel(s[p1])==0){
                p1++;
            }
            if(isvowel(s[p2])==0){
                p2--;
            }
            if(isvowel(s[p2])==1 && isvowel(s[p1])==1){
                swap(s[p2],s[p1]);
                p1++;
                p2--;
            }
        }
        return s;
    }
};