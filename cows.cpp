class Solution {
public:
bool possible(vector<int> &nums, int k,int mid){
    int cnt=1,last=nums[0];
    for(int i=1;i<nums.size();i++){
        if(nums[i]-last>=mid){
            cnt++;
            last=nums[i];
        }if( cnt>=k)return true;
    } return cnt>=k;
}
    int aggressiveCows(vector<int> &nums, int k) {
        sort(nums.begin(),nums.end());
        int n=nums.size();
        int low=1,high=nums[n-1]-nums[0];
        int ans;
        while(low<=high){
            int mid=low+(high-low)/2;
            if(possible(nums,k,mid)){
               ans=mid;
               low=mid+1;
            }else high=mid-1;
        }return ans;
    }
};