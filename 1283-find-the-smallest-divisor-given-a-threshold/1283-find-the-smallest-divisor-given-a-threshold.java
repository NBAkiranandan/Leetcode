class Solution {
    public boolean solve(int[] nums,int d,int n,int limit){
        int sum=0;
        for(int i=0;i<n;i++) sum+=Math.ceil((double)(nums[i]/(double)d));
        return sum<=limit;
    }
    public int smallestDivisor(int[] nums, int threshold) {
        int n = nums.length;
        Arrays.sort(nums);
        int l=1,h=nums[n-1];
        while(l<=h){
            int m = (l+h)>>1;
            if(solve(nums,m,n,threshold)){
                h=m-1;
            }
            else{
                l=m+1;
            }
        }
        return l;
    }
}