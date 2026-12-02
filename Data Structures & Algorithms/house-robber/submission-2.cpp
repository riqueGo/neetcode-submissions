class Solution {
public:
    int rob(vector<int>& nums) {
        int n = nums.size();
        if(n == 1) return nums[0];

        int rob1 = nums[0];
        int rob2 = nums[1];
        int tmp = nums[1];

        for(int i = 2; i < n; i++) {
            if(i % 2 == 0) rob1 = max(nums[i] + rob2 - tmp, nums[i] + rob1);
            else rob2 = max(nums[i] + rob1 - tmp, nums[i] + rob2);

            tmp = nums[i];
        }

        return max(rob1, rob2);
    }
};
