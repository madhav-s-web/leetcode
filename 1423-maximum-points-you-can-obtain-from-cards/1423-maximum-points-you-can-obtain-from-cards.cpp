class Solution {
public:
    int maxScore(vector<int>& cardPoints, int k) {
     int n = cardPoints.size();
     vector<int>front(n);
     vector<int>back(n);
    
      for(int i=0;i<n;i++){
        if(i==0)front[i]=cardPoints[0];
        else {
            front[i] = cardPoints[i]+front[i-1];
        }
      }
      for(int i=n-1;i>=0;i--){
        if(i==n-1)back[i]=cardPoints[n-1];
        else {
            back[i] = cardPoints[i]+back[i+1];
        }
      }
      reverse(back.begin(),back.end());
      int maxSum=0;
      for(int i=0;i<=k;i++){
        int sum=0;
        if(i>0)sum+=front[i-1];
       if(k-i-1>=0) sum+=back[k-i-1];

        maxSum=max(maxSum,sum);
      }

       
return maxSum;
    }
};