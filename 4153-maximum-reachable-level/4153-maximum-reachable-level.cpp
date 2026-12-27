class Solution {
public:
    int maxLevel(int x, int fastRate, int slowRate, int t) {
        while ( x < 70  &&  t >= fastRate ) {
          x++;
          t=t-fastRate;
        }
        while( x >= 70 && t >= slowRate ){
         x++;
         t=t-slowRate;
        }
        if(x>100)return 100;
        return x;
    }
};