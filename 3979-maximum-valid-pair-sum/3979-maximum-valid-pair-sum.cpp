class Solution {
public:
    int maxValidPairSum(vector<int>& nums, int k) {
        int n = nums.size();
        long long ans = 0;
        long long maxi = nums[0];
        for(int j=k;j<n;j++){
            maxi = max(maxi,(long long)nums[j-k]);
            ans = max(ans,maxi+nums[j]);
        }
        return ans;
    }
};