class Solution {
public:
mt19937 gen{random_device{}()};
        unordered_map<int, vector<int>> f;

    Solution(vector<int>& nums) {
        for(int i=0;i<nums.size();i++)
        {
            f[nums[i]].push_back(i);
        }

    }
    
    int pick(int target) {
         int n = f[target].size();

    uniform_int_distribution<int> dist(0, n-1);

    int randomIndex = dist(gen);

    return f[target][randomIndex];
    }
};

/**
 * Your Solution object will be instantiated and called as such:
 * Solution* obj = new Solution(nums);
 * int param_1 = obj->pick(target);
 */