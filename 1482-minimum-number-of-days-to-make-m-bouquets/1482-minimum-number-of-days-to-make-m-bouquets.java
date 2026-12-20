class Solution {
    public int minDays(int[] bloomDay, int m, int k) {
      int left=1;
      int high=(int)1e9;
      int ans=-1;
      while(left<=high){
        int mid=(left+high)/2;
        if(ispossible(mid,bloomDay,m,k)==true){
            ans=mid;
            high=mid-1;
        }
        else{
            left=mid+1;
        }
      }
return ans;
    }
    public static boolean ispossible(int mid , int arr[], int m, int k){
        int b=0; 
        int c=0; 
        for(int i=0; i<arr.length; i++){
            if(arr[i]<=mid){
                c++;
                if(c==k){
                    b++;
                    c=0;  
    }
}
else  c=0;
}
if(b>=m)return true;
 else return false;
 }
}