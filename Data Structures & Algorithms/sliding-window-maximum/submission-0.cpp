class Solution {
public:
    vector<int> maxSlidingWindow(vector<int>& nums, int k) {
        multiset<int> ms;
        vector<int> ans;
        int n = nums.size();
        int left = 0;
        int right = 0;

        while (right < n) {
            if ((right - left) == k) {
                ans.push_back(-(*ms.begin()));
                
                auto it = ms.find(-nums[left]);
                left++;
                
                ms.erase(it); 
            }

            ms.insert(-nums[right]);
            right++;
        }

        ans.push_back(-(*ms.begin()));
        auto it = ms.find(-nums[left]);
        ms.erase(it); 

        return ans;
    }
};
