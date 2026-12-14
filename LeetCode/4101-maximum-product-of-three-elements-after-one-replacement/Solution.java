class Solution {
    public long maxProduct(int[] nums) {
     long m=100000;
     long max=Long.MIN_VALUE;
     int idx=0;
     for(int i=0;i<nums.length;i++){
        if(Math.abs(nums[i])>max){
            max=Math.abs(nums[i]);
            idx=i;
        }
     }   
     long smax=Long.MIN_VALUE;
     for(int i=0;i<nums.length;i++){
        if(Math.abs(nums[i])>smax && i!=idx){
            smax=Math.abs(nums[i]);
        }
     } 
     return max*smax*m;  
    }
}