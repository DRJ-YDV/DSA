class Solution {
public:
    int minimumAverageDifference(vector<int>& nums) {
        int n=nums.size();
        long long suff=0;
        long long pre=0;
        for(int num : nums){
            suff+=num;
        }
        int idx=0;
        long long minAvg=LLONG_MAX;
        for(int i=0;i<n-1;i++){
            pre += nums[i];
            suff -= nums[i];
            long long preAvg=pre/(i+1);
            long long suffAvg = suff/(n-1-i);
            long long diff=abs(preAvg - suffAvg);
            if(diff < minAvg){
                idx=i;
                minAvg=diff;
            }
        }
        long long lastAvg=(pre+suff)/n;
        if(abs(lastAvg)<minAvg) idx=n-1;

        return idx;
    }
};