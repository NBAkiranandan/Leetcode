class Solution {
public:
    int distributeCandies(vector<int>& candyType) {
        int n = candyType.size()/2;
        unordered_map<int,int>mp;
        for(auto it:candyType) mp[it]++;
        if(n<mp.size()) return n;
        else return mp.size();
    
    }
};