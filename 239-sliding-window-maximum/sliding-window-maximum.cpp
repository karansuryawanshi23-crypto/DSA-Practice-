class Solution {
public:
    vector<int> maxSlidingWindow(vector<int>& nums, int k) {
        int n = nums.size();
        vector<int> result(n-k+1);
        deque<int> deque;

        for(int i =0 ;i<n ; i++){

            while(!deque.empty() && deque.front()<= i-k){
                deque.pop_front();
               
            }

            while(!deque.empty() && nums[deque.back()] <= nums[i]){
                deque.pop_back();
                
            }
            deque.push_back(i);
            if(i >= k-1){
                result[i-k+1]=(nums[deque.front()]);
            }
        }
        return result;
    }
};