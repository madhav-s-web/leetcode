class Solution {
public:
    int countValidStrings(int n, int k) {
        
     vector<int>temp(n,26);

     for(int i=0;i<n-k;i++){
      if( temp[i]==25)temp[i+k]=25;


      else{
        temp[i]=26;
        temp[i+k]=25;
      }  
     }
     int size = temp.size();
     long long mul=1;
     long long mod=1e9+7;
     for(int x : temp ){
        mul=(mul*x)%mod;
     }
     return mul;


    }
};