class Solution {
    int noOfSetBits(int x ){
        int count=0;
        while(x){
            if(x&1==1)count++;
            x=x>>1;
        }
        return count;
    }
public:
    vector<int> countBits(int n) {
        vector<int>ans(n+1);

        for(int i=0;i<=n;i++){
            int x = noOfSetBits(i);
            ans[i]=x;
        }
        return ans;
    }
};