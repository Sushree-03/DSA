class Solution{
    public:
    void solve(int row,int col, vector<string>& ans,string s,vector<vector<int> > &grid,int n){
        if(row==n-1 && col==n-1) {
            ans.push_back(s);
            return;
        }if(row<0 || col<0 || row>=n ||col>=n || grid[row][col]==0) return;
        grid[row][col]=0;
        if(col+1<n && grid[row][col+1]==1)
        solve(row,col+1,ans,s+'R',grid,n);
         if(col-1>=0 && grid[row][col-1]==1)
        solve(row,col-1,ans,s+'L',grid,n);
      if(row+1<n && grid[row+1][col]==1)
        solve(row+1,col,ans,s+'D',grid,n);
     if(row-1>=0 && grid[row-1][col]==1)
        solve(row-1,col,ans,s+'U',grid,n);
        grid[row][col]=1;
    }
    vector<string> findPath(vector<vector<int> > &grid) {
        //your code goes here
        int n=grid.size();
        vector<string>ans;
        string s ="";
        if(n==0 || grid[0][0]==0)return ans;
        solve(0,0,ans,s,grid,n);
        sort (ans.begin(),ans.end());
        return ans;
    }
};