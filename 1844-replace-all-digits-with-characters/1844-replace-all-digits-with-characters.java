class Solution {
    public char shift(char c,int x){
        return (char)(c+x);
    }
    public String replaceDigits(String s) {
        char ch[] = s.toCharArray();
        for(int i=1;i<ch.length;i+=2){
            if(i%2!=0){
                ch[i] = shift(ch[i-1],ch[i]-'0');
            }
        }
        return new String(ch);
    }
}