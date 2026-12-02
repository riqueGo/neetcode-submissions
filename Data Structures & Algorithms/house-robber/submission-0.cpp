class Solution {
private:
    int solve(vector<int>& nums, vector<int>& cache, int idx) {
        if(cache[idx] != -1) return cache[idx];
        cache[idx] = nums[idx];

        for(int i = idx+2; i < nums.size(); i++) {
            cache[idx] = max(cache[idx], solve(nums, cache, i) + nums[idx]);
        }

        return cache[idx];
    }

public:
    int rob(vector<int>& nums) {
        vector<int> cache(nums.size(), -1);
        int ans = -1;

        for(int i = 0; i < nums.size(); i++) {
            ans = max(ans, solve(nums, cache, i));
        }

        return ans;
    }
};
