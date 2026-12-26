class Solution {
  bool test ( int speed ,vector<int>& piles ,int h  )  {
    int sumHours = 0 ;
    for(int x : piles){
        sumHours += (x+speed-1)/speed;
        if(sumHours>h)return false;
    }
  return true;
  }
public:
    int minEatingSpeed( vector<int>& piles , int h) {
        int low=1;
        int high = *max_element(piles.begin(), piles.end());
        int potential;
        int ans= high;
        while(low<=high){
            int mid = (low+high)/2;
             potential = test(mid,piles,h);

             if(potential == true)  {
                ans=mid;
                  high=mid-1;
             }
             else low=mid+1 ;
        }
        return ans;
    }
};