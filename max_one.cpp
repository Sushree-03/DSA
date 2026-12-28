class Solution {
  public:
  int lowerBound(vector<int> &nums, int x){
        int n=nums.size();
        int low=0,high=n-1;
        int ans=n;
        while(low<=high){
            int mid=low+(high-low)/2;
            if(nums[mid]>=x){
                ans=mid;
                high=mid-1;
            }else
            low=mid+1;
        }return ans;
    }
    int rowWithMax1s(vector<vector<int>> &mat) {
        int n=mat.size();
        int m=mat[0].size();
      int cnt=0,index=-1;
      for(int i=0;i<n;i++){
        int cnt_ones=m-lowerBound(mat[i],1);
        if(cnt_ones>cnt){ cnt=cnt_ones;
        index=i;}
      } return index;
    }
};