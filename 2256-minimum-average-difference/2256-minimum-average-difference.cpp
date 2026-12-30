class Solution {
public:
    int minimumAverageDifference(vector<int>& nums) {
        int n = nums.size();
        vector<long long>prefix(n,-1);
        vector<long long>suffix(n,-1);
        long long sum=0;
        for(int i=0;i<n;i++){
              sum=1ll*sum+nums[i];
              prefix[i]=sum;
        }
        sum=0;
        for(int i=n-1;i>=0;i--){
              sum=1ll*sum+nums[i];
              suffix[i]=sum;
        }
       
        int mini=INT_MAX;
        int index=-1;
        for (int i = 0; i < n; i++) {
             int a1 = prefix[i] / (i + 1);
              int a2 = 0;

           if (i != n - 1)
              a2 = suffix[i + 1] / (n - i - 1);

            if (abs(a1 - a2) < mini){
                  mini = abs(a1 - a2);
                  index=i;
            }
           
                
}
        return index;
    }
};