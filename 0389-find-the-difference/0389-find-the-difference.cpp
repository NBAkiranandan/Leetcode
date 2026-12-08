class Solution {
public:
    char findTheDifference(string s, string t) {
        char ch = 0;
        for(int j=0;j<t.size();j++){
            ch = ch^t[j];

            if(j<s.size()){
                ch ^=s[j];
                
            }
        }
        return ch;
    }
};