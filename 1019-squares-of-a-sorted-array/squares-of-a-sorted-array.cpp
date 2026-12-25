class Solution {
public:
    vector<int> sortedSquares(vector<int>& nums) {
       vector<int>f = nums;
       int n = nums.size();
       for(int i=0;i<n;i++)
       {
        f[i] = f[i]*f[i];
       }
       sort(f.begin(),f.end());
       return f;
    }
};