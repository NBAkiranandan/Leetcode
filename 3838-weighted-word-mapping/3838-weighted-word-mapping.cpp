class Solution {
public:
    string mapWordWeights(vector<string>& words, vector<int>& weights) {
        string res = "";
        for(string &word:words){
            int sum=0;
            for(char ch:word){
                sum+=weights[ch - 'a'];
            }
            int mod = sum%26;
            char mappedch = 'z'-mod;
            res.push_back(mappedch);
        }
        return res;
    }
};