class KthLargest {
private: 
    int k;
    priority_queue<int, vector<int>, greater<int>> minHeap;
public:
    KthLargest(int k, vector<int>& nums) {
        this->k = k;
        for (int i = 0; i < nums.size(); i++){
            minHeap.push(nums[i]);
        }
        // while (minHeap.size() > k) minHeap.pop();
    }
    
    int add(int val) {
        minHeap.push(val);
        while (minHeap.size() > k) minHeap.pop();
        return minHeap.top();
    }
};
