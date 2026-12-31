class Solution {
public:
    int minimumDifference(vector<int>& nums, int k) {
        int n = nums.size();
        if(nums.size() == 1) return 0;
        sort(nums.begin(),nums.end());
        int low = 0;
        int high = k-1;
        int mini = INT_MAX;
        while(high<n)
        {
           mini = min(mini,(nums[high]-nums[low]));
           high++;
           low++;
        }
        return mini;
    }
};