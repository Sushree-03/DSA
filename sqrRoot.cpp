
class Solution {
public:
    int mySqrt(int x) {
        if(x<2) return x;
        int low=0,high=x;
        int ans;
        while(low<=high){
            int mid=low+(high-low)/2;
            if(mid>x/mid) high=mid-1;
            else if(mid<x/mid){
                ans=mid;
                low=mid+1;
            }else{
                ans=mid;
                break;
            }
        } return ans;
    }
};