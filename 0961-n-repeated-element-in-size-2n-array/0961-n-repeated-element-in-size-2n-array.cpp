class Solution {
public:
    int repeatedNTimes(vector<int>& nums) {
        int n=nums.size();
        map<int,int>mp;
        for(auto it:nums) mp[it]++;
        for(int i=0;i<=n;i++){
            if(mp[nums[i]]==n/2){
                return nums[i];
            }
        }
        return -1;
    }
};