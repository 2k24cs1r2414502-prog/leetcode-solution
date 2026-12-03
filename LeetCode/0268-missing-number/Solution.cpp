class Solution {
public:
    int missingNumber(vector<int>& nums) {
        
    int n = nums.size();
    int xorSum = n; // Start with n because the loop only goes up to n-1 indices
    
    for (int i = 0; i < n; i++) {
        xorSum ^= i ^ nums[i];
    }
    
    return xorSum;


    }
};