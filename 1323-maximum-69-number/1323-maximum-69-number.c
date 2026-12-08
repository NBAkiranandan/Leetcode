int maximum69Number (int num) {
    int temp = num;
    int pos = -1;
    int place = 0;
    while(temp>0){
        if (temp %10 == 6){
            pos = place;
        }
        temp /= 10;
        place++;
    }
if(pos == -1){
    return num;
}
return num + 3 *  (int)pow(10, pos);
}