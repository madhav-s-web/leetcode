class Solution {
public:
    int myAtoi(string s) {
        bool flag = true;
        vector<char>temp;
        vector<char>sign;
        if (s=="")return 0;
        int i=0;
        while( i < s.length() && s[i]==' ' ){
            i++;
        }
         if( s[i] == '-' ) {
             if(!sign.empty())return 0;
             sign.push_back(s[i]);
            flag = false;
           
            i++;
         }
         if( s[i] == '+' ) {
            if(!sign.empty())return 0;
            sign.push_back(s[i]);
            i++;
         }

        while(s[i]=='0')i++;
        for(int x = i ; x< s.length();x++){
            if(s[x]>='0' && s[x]<='9')temp.push_back(s[x]);
            else break;
        }
        
       long long num = 0;
long long limit = flag ? INT_MAX : 2147483648LL;
for (char ch : temp) {
    int digit = ch - '0';

if (num > (limit - digit) / 10) {
    return flag ? INT_MAX : INT_MIN;
}

num = num * 10 + digit;
}
if(num>INT_MAX && flag==false )return INT_MIN;
if(num >INT_MAX && flag ==true)return INT_MAX;

        if(flag == false)return -1*num;
        return num;
    }
};