class Solution {
    bool check(int index , int count, string s,vector<vector<int>> &dp){
        if(count<0)return false;
        if(dp[index][count]!=-1)return dp[index][count];
        if(index == s.length()){
            if(count==0)return true;
            return false;
        }
        if(s[index]=='(') {  
            return dp[index][count]= check(index+1,count+1,s,dp);  
        }
        if(s[index]=='*'){
              return dp[index][count]=check(index+1,count+1,s,dp) || check(index+1,count-1,s,dp) || check(index+1,count,s,dp);
                 
        }
        return  dp[index][count]=check(index+1,count-1,s,dp);
    }
public:
    bool checkValidString(string s) {
        int count = 0 ;
        int n = s.length();
          vector<vector<int>> dp(n+1, vector<int>(n + 1, -1));
       return  check(0,count,s,dp);
    }
};