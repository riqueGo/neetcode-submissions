class Solution {
private:
    int helper(vector<int> nums) {
        int n = nums.size();
        if(n == 1) return nums[0];

        vector<int> dp (n, -1);
        dp[0] = nums[0];
        dp[1] = nums[1];

        for(int i = 2; i < n; i++) {
            dp[i] = nums[i] + max(dp[i-2], dp[i-1] - nums[i-1]);
        }

        return max(dp[n-1], dp[n-2]);
    }

public:
    int rob(vector<int>& nums) {
        int n = nums.size();
        if(n == 1) return nums[0];

        return max(
            helper(vector<int> (nums.begin(), nums.end()-1)),
            helper(vector<int> (nums.begin()+1, nums.end()))
        );
    }
};
