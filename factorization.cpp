class Solution{
    public:
        vector<vector<int>> primeFactors(vector<int>& queries){
            //your code goes 
            vector<vector<int>>ans;
            for(int i=0;i<queries.size();i++){
                vector<int>v;
                for(int j=2;j*j<=queries[i];j++){
                    while(queries[i]%j==0){
                        v.push_back(j);
                        queries[i]/=j;
                    }
                }if(queries[i]>1) v.push_back(queries[i]);
                ans.push_back(v);
            } return ans;
        }
};