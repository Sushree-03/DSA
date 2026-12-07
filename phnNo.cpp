#include<bits/stdc++.h>
using namespace std;
class Solution {
public:
void backTrack(string digits,vector<string>& map,vector<string>& result,string curr,int start){
    if(start==digits.size()){
        result.push_back(curr);
        return;
    } string s=map[digits[start]-'0'];
    for(char c:s)
    backTrack(digits,map,result,curr+c,start+1);
}
    vector<string> letterCombinations(string digits) {
        vector<string>map={"","","abc","def","ghi","jkl","mno","pqrs","tuv","wxyz"};
        vector<string> result;
        string curr="";
        backTrack(digits,map,result,curr,0);
        return result;
    }
};