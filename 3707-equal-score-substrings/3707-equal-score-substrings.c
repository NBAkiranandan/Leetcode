bool scoreBalance(char* s) {
    int n = strlen(s);
    int prefixsum[101] = {0};
    for(int i=0;i<n;i++){
        int score = s[i] - 'a' + 1;
        prefixsum[i+1] = prefixsum[i]+score;
    }
    for(int i=0;i<n-1;i++){
        int left = prefixsum[i+1];
        int right = prefixsum[n] - prefixsum[i+1];
        if(left == right){
            return true;
        }
    }
    return false;
}