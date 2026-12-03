class Solution {
public:
    bool valid(int cntA[],int cntB[]){
        for(int i=0;i<128;i++){
            if(cntA[i]>cntB[i]) return false;
        }
        return true;
    }
    string minWindow(string s, string t) {
        int cntA[128]={0},cntB[128]={0};
        int n=t.length();
        int m = s.length();
        for(int i=0;i<n;i++){
            cntA[t[i]]++;
        }
        int p1=0,p2=0;
        int min_len=INT_MAX;
        int start=-1;
        while(p2<m){
            if(valid(cntA,cntB)){
                if(p2-p1<min_len){
                    min_len = p2-p1;
                    start=p1;
                }
                cntB[s[p1]]--;
                p1++;
            }
            else{
                cntB[s[p2]]++;
                p2++;
            }
        }
        while(valid(cntA,cntB)){
            if(p2-p1<min_len){
                min_len=p2-p1;
                start=p1;
            }
            cntB[s[p1]]--;
            p1++;
        }
        if(start==-1) return "";
        return s.substr(start,min_len);
    }
};