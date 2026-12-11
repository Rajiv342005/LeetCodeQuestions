class Solution {
public:
    vector<int> frequencySort(vector<int>& nums) {
        int n = nums.size();
        unordered_map<int,int>freq;
        for(int i=0;i<n;i++) freq[nums[i]]++;
        vector<pair<int,int>>freqTable(freq.begin(),freq.end());
        sort(freqTable.begin(),freqTable.end(),[](pair<int,int>a,pair<int,int>b){
            if(a.second == b.second)
            return a.first > b.first;
            return a.second < b.second;
        });
        vector<int>ans(n);
        int index = 0;
        for(auto &p:freqTable){
            int element = p.first;
            int frequency = p.second;
            for(int i=0;i<frequency;i++) ans[index++] = element;
        }
        return ans;
    }
};