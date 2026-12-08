char* largestGoodInteger(char* num) {
   static char maxgood[4]= "";
   maxgood[0] = '\0';
   int len = strlen(num);
   for(int i=0;i<=len - 3;i++){
    if(num[i]==num[i+1] && num[i]==num[i+2]){
        char temp[4];
        temp[0] = num[i];
        temp[1] = num[i];
        temp[2] = num[i];
        temp[3] = '\0';
        if(strcmp(temp , maxgood) > 0){
            strcpy(maxgood , temp);
        }
    }
   }
   return maxgood;
}