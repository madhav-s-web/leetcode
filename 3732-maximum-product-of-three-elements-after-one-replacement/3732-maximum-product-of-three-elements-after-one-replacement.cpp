class Solution {
public:
    long long maxProduct(vector<int>& nums) {
        sort(nums.begin(),nums.end());
        int n = nums.size();
        if(n==3&& nums[1]==0){
          if(nums[0]* nums[n-1]>0)  return nums[0]* nums[n-1]*pow(10,5);
          else return -1* nums[0]* nums[n-1]*pow(10,5);
        }
        long long  pro1 = 1ll*nums[n-1]*nums[n-2];
        long long pro2 = 1ll*nums[0]*nums[1];
        long long pro3 = 1ll*nums[n-1]*nums[0];
        if(pro3<0)pro3=pro3*-1*pow(10,5);
        else pro3=pro3*pow(10,5);
        if(pro1<0)pro1=pro1*-1*pow(10,5);
        else pro1=pro1*pow(10,5);
        if(pro2<0)pro2=pro2*-1*pow(10,5);
        else pro2=pro2*pow(10,5);
        return max(pro1,max(pro2,pro3));
    }
};