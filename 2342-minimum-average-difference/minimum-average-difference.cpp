class Solution {
public:
    int minimumAverageDifference(vector<int>& nums) {
        int n=nums.size();
        vector<long long> pre(n+1,0),post(n+1,0);
        int mn=INT_MAX,idx=0;
        for(int i=0;i<n;i++) pre[i+1]=pre[i]+nums[i];
        for(int i=n-1;i>=0;i--) post[n-i]=post[n-i-1]+nums[i];
        for(int i=0;i<n;i++){
            long long a1=pre[i+1]/(i+1);
            long long a2=0;
            if(n-i-1!=0) a2=post[n-i-1]/(n-i-1);
     
            int diff=abs(a1-a2);
            if(diff<mn){
                mn=diff;
                idx=i;
            }
        }
        return idx;
    }
};