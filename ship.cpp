class Solution {
public:
    int shipWithinDays(vector<int>& weights, int days) {
        int s=*max_element(weights.begin(),weights.end());
        int e=0;
        for(auto it:weights){
            e+=it;
        }int mid,ans=-1;
        while(s<=e){
            mid=s+(e-s)/2;
            int count=1,weight=0;
            for(auto it:weights){
                if(weight+it>mid){
                    count++;
                    weight=it;
                }else{
                    weight+=it;
                }
            }if(count<=days){
                ans=mid;
                e=mid-1;
            }else{
                s=mid+1;
            }
        }return ans;
    }
};