class Solution {
public:
    int missingNumber(vector<int>& arr) {
        int n=arr.size();
        int test=0;
        for(int i=0;i<n;i++){  //exor for all arr
            test=test^arr[i];
        }
int ans2=0;
        // xor from 1 to n;
        for(int i=1;i<=n;i++){
            ans2=ans2^i;
        }
        
        return ans2^test;
    }
};