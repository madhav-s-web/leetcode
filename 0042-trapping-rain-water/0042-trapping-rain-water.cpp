class Solution {
public:
    int trap(vector<int>& height) {
        vector<int> prefHeight;
        vector<int> suffixHeight;
        int n = height.size();
        int maxi = INT_MIN;
        for (int x : height) {
            if (x > maxi) {
                maxi = x;
            }
            prefHeight.push_back(maxi) ;
        }
        
        maxi = INT_MIN;
        for (int i = n-1; i >= 0; i--) {
            if (height[i] > maxi) {
                maxi = height[i];
            }
            suffixHeight.push_back(maxi) ;
        }
        for(int x :suffixHeight ){
            cout<<x<<" ";
        }
        reverse(suffixHeight.begin(),suffixHeight.end());
        int sum = 0 ;
        for(int i=0;i<n;i++){
           sum+=(max(0, min(prefHeight[i],suffixHeight[i])-height[i] ));
        }
        return sum;
    }
};