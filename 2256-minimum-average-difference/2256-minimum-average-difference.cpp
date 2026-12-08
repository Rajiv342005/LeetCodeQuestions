class Solution {
public:
    int minimumAverageDifference(vector<int>& nums) {
        long long int suffixSum = 0;
        long long int prefixSum = 0;
        int minindx = -1;
        long long int minabsdiff = INT_MAX;
        int n = nums.size();
        long long int leftavg,rightavg,rightElement,currdiff;
        for(int i=0;i<n;i++) suffixSum +=nums[i];
        for(int i=0;i<n;i++){
            prefixSum += nums[i];
            suffixSum -= nums[i];
            rightElement = n-(i+1);
            leftavg = (prefixSum)/(i+1);
            if(rightElement!=0) rightavg = (suffixSum)/(rightElement);
            else rightavg = 0;
            currdiff = abs(rightavg-leftavg);
            if(minabsdiff>currdiff){
                minabsdiff = currdiff;
                minindx = i;
            }
        }
        return minindx;
    }
};