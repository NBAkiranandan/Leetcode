class Solution {
    public String toHex(int num) {
        if(num==0) return "0";
        int temp = num;
        String hex="";
        while(temp!=0){
            int rem=temp&15;
            if(rem<10) hex = rem+hex;
            else{
                hex=(char)('a'+(rem-10))+hex;
            }
            temp>>>=4;
        }
        return hex;
    }
}