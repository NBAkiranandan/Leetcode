class Solution {
    public int findmax(int[] arr){
        int maxi=0;
        int n = arr.length;
        for(int i=0;i<n;i++){
            maxi = Math.max(maxi,arr[i]);
        }
        return maxi;
    }
    public int calculatetotalhours(int[] arr,int s){
        int th = 0;
        for(int i=0;i<arr.length;i++){
            th+=Math.ceil((double)arr[i]/(double)s);
        }
        return th;
    }
    public int minEatingSpeed(int[] arr, int h) {
        int l=1,high=findmax(arr);
        while(l<=high){
            int mid = l+(high-l)/2;
            int th = calculatetotalhours(arr,mid);
            if(th<=h){
                high=mid-1;
            }
            else{
                l=mid+1;
            }
        }
        return l;
    }
}