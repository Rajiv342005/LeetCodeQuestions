class Solution {
public:
    void Heapify(vector<int>&nums,int n,int idx){
        int leftChild  = 2*idx+1;
        int rightChild = 2*idx+2;
        int largest = idx;

        if(leftChild<n && nums[leftChild]>nums[largest]) largest = leftChild;
        if(rightChild<n && nums[rightChild]>nums[largest]) largest = rightChild;

        if(largest!=idx){
            swap(nums[idx],nums[largest]);
            Heapify(nums,n,largest);
        }
    }
    void HeapSort(vector<int>&nums,int n){
        for(int i=n/2-1;i>=0;i--)
        Heapify(nums,n,i);

        for(int i=n-1;i>0;i--){
            swap(nums[0],nums[i]);
            Heapify(nums,i,0);
        }
    }
    vector<int> sortArray(vector<int>& nums) {
        int n = nums.size();
        HeapSort(nums,n);
        return nums;
    }
};