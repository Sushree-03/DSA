class Solution{
    public:
    bool check (vector<int>& nums, int k,int sum,int idx,int n){
        if(idx==n){
            if(k==sum)
            return true;
           else  return false;
        } bool take=check(nums,k,sum+nums[idx],idx+1,n);
        bool notTake=check(nums,k,sum,idx+1,n);
        return take || notTake;
    }
    bool checkSubsequenceSum(vector<int>& nums, int k) {
         //your code goes here
         int n=nums.size();
        return  check(nums,k,0,0,n);
    }
};