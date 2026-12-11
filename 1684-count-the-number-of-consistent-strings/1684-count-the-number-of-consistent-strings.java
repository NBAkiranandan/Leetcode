class Solution {
    public int countConsistentStrings(String allowed, String[] words) {
        int cnt = 0;
        for(int i=0;i<words.length;i++){
            boolean isinconsistent = true;
            for(int j=0;j<words[i].length();j++){
                char ch = words[i].charAt(j);
                if(!allowed.contains(String.valueOf(ch))){
                isinconsistent = false;
                break;
            }
            }
            if(isinconsistent) cnt++;
        }
        return cnt;
    }
}