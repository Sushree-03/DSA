class Solution {
public:
    vector<int> getFloorAndCeil(vector<int> nums, int x) {
        int n=nums.size();
   int low=0;
   int high=n-1;
   int floor=-1,ceil=-1;
   while(low<=high){
    int mid=low+(high-low)/2;
    if(nums[mid]==x)
    return{nums[mid],nums[mid]};
    else if(nums[mid]>x){
        ceil=nums[mid];
        high=mid-1;
    }else{
        floor=nums[mid];
        low=mid+1;
    }
   }return {floor,ceil};

    }
};