class Solution {
public:
    vector<int> twoSum(vector<int>& nums, int target) {
        int n=nums.size();
        vector<int>answer;
        unordered_map<int,int>mpp;
        for(int i=0;i<n;i++){
            int reqiured=target-nums[i];
            if(mpp.find(reqiured)!=mpp.end()){
              
               answer.push_back(i);
               answer.push_back(mpp[reqiured]);

               return answer;
            }
            else{
                mpp[nums[i]]=i;
            }
        }
          return answer;
    }
};