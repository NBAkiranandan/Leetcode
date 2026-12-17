class Solution {
public:
    string largestNumber(vector<int>& nums) {
        vector<string>elements;
        for(auto st:nums){
            elements.push_back(to_string(st));
        }
        sort(elements.begin(),elements.end(),[](string a,string b){
            return (a+b)>(b+a);
        });
        if(elements[0]=="0") return "0";
        string ans = "";
        for(auto &s:elements){
            ans+=s;
        }
        return ans;
    }
}; 