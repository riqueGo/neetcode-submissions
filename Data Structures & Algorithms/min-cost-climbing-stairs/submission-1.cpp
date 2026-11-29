class Solution {
private:
    int cache[100];

    int solve(vector<int>& cost, int i) {
        if(i >= cost.size()) return 0;
        
        if(cache[i] != -1) return cache[i];

        cache[i] = cost[i] + min(solve(cost, i+1), solve(cost,i+2));

        return cache[i];
    }

public:

    Solution() {
        fill(cache, cache + 100, -1);
    }

    int minCostClimbingStairs(vector<int>& cost) {
        return min(solve(cost, 0), solve(cost, 1));
    }
};
