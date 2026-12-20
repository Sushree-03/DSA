class Solution {
public:
void solve(string s, vector<string>& ans,int n){
    if(s.size()==n){
        ans.push_back(s);
        return;
    }
    solve(s+'0',ans,n);
    if(s.empty()||s.back()!='1')
    solve(s+'1',ans,n);
}
    vector<string> generateBinaryStrings(int n) {
        // Your code goes here
        string s="";
        vector<string>ans;
        solve(s,ans,n);
        return ans;
    }
};
