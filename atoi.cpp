#include<bits/stdc++.h>
using namespace std;
class Solution {
public:
    int myAtoi(string s) {
        int i=0;
        long long ans=0;
        int sign=1;
        int n=s.size();
        while(i<n && s[i]==' ') i++;
        if(i<n && (s[i]=='+' || s[i]=='-')){
            sign=(s[i]=='+')? 1:-1;
            i++;
        }while(i<n && isdigit(s[i])){
            ans=ans*10+(s[i]-'0');
            if(ans*sign<=INT_MIN) return INT_MIN;
             if(ans*sign>=INT_MAX) return INT_MAX;
             i++;
        }return ans*sign;
    }
};