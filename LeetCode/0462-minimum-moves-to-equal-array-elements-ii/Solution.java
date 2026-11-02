class Solution {
    public int minMoves2(int[] nums) {
       Arrays.sort(nums);
       int a=0;
       int m=nums[nums.length/2];
       for(int num:nums) 
           a=a+Math.abs(num-m);
      return a;
    }
}