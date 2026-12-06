#include<bits/stdc++.h>
using namespace std;
class Solution {
public:
    void backTrack(vector<int>& candidates, int target , int start, int n , vector<int>& v , vector<vector<int>>& result){
        sort(candidates.begin(),candidates.end());
     if(target==0){
        result.push_back(v);
        return;
     } if(target<0) return;
     for(int i=start;i<n;i++){
        if(i>start && candidates[i]==candidates[i-1]) continue;
        v.push_back(candidates[i]);
            backTrack(candidates,target-candidates[i],i+1,n,v,result);
            v.pop_back();
     }
    }
    vector<vector<int>> combinationSum2(vector<int>& candidates, int target) {
        int n=candidates.size();
        vector<int>v;
        vector<vector<int>>result;
        backTrack(candidates,target,0,n,v,result);
        return result;
    }
};