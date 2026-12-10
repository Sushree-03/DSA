#include<bits/stdc++.h>
using namespace std;
class Solution {
public:
void backTrack(vector<string>& ans,string num, int target,string exp,int index,long long value,long long prev){
    if(index==num.size()){
        if(value==target) 
        ans.push_back(exp);
        return ;
    }
    for(int i=index;i<num.size();i++){
        if(i>index && num[index]=='0') break;
        string s=num.substr(index,i-index+1);
        long long curr=stoll(s);
        if(index==0) backTrack(ans,num,target,s,index+1,curr,curr);
        else{
            backTrack(ans,num,target,exp+"+"+s,index+1,value+curr,curr);
            backTrack(ans,num,target,exp+"-"+s,index+1,value-curr,-curr);
            backTrack(ans,num,target,exp+"*"+s,index+1,value-prev+(prev*curr),prev*curr);
        }
    }
}
    vector<string> addOperators(string num, int target) {
        vector<string>ans;
        backTrack(ans,num,target,"",0,0,0);
        return ans;
    }
};