class Solution{
    public:   
int count  (vector<int>& nums, int k,int sum,int idx,int n){
        if(idx==n){
            if(k==sum)
            return 1;
           else  return 0;
        } int take=count(nums,k,sum+nums[idx],idx+1,n);
        int notTake=count(nums,k,sum,idx+1,n);
        return take + notTake;
    } 	
    int countSubsequenceWithTargetSum(vector<int>& nums, int k){
    	//your code goes here
        int n=nums.size();
        return count(nums,k,0,0,n);
    }
};