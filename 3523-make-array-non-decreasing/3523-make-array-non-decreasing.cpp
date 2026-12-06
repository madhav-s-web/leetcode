class Solution {
public:
    int maximumPossibleSize(vector<int>& nums) {
        int maxi = nums[0];
        int count = 0;
         
         for(int x : nums){
            if(x>=maxi){
                maxi=x;
                count++;
            }
           
            
         }
        return count;
    }
};