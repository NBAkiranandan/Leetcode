class Solution {
public:
    void moveZeroes(vector<int>& a) {
        int n = a.size();
        vector<int> tmp;
        for(int i=0;i<n;i++){
            if(a[i]!=0){
                tmp.push_back(a[i]);
            }
        }
        int nz = tmp.size();
        for(int i=0;i<nz;i++){
            a[i] = tmp[i];
        }
        for(int i=nz;i<n;i++){
            a[i]=0;
        }
    }
};