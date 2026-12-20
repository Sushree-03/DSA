#include<bits/stdc++.h>
using namespace std;
class Solution {
public:
    long long countSubstrings(string s) {
        // Your code goes here
        int n=s.size();
        long long ans=0;
        for(int i=0;i<n;i++){
            vector<int>v(26,0);
            int cnt=0;
            for(int j=i;j<n;j++){
              int x=s[j]-'a';
              v[x]++;
              if(v[x]%2!=0) cnt++;
              else cnt--;
              if(cnt<=1) ans++;
             
            }
        } return ans;
        return 0;
    }
};