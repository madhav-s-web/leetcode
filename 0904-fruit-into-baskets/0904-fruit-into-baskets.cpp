class Solution {
public:
    int totalFruit(vector<int>& fruits) {
        unordered_map<int,int>mpp;
        int i=0;
        int j=i;
        int maxi =0 ; 
        while(i<=j && j<fruits.size()){
           if(mpp.size()==0){
            mpp[fruits[j]]++;
            maxi = max(maxi,j-i+1);
          j++;
           }
           else if(mpp.size()<2 && mpp.find(fruits[j])==mpp.end()){
            mpp[fruits[j]]++;
          maxi = max(maxi,j-i+1);
          j++;
           }
         else if(mpp.size()<=2 && mpp.find(fruits[j])!=mpp.end()){
             mpp[fruits[j]]++;
          maxi = max(maxi,j-i+1);
          j++;
          }

         else if(mpp.size()>=2 && mpp.find(fruits[j])== mpp.end()){
             mpp[fruits[i]]--;
            if(mpp[fruits[i]]==0)mpp.erase(fruits[i]);
            i++;
          }
        
        }  
        return maxi;   
    }
};