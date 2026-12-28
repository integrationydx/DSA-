class Solution {
public:
    int numPairsDivisibleBy60(vector<int>& nums) {
       vector<int>ans;
       int n = nums.size();
       unordered_map<int,int>f;
       for(int i=0;i<n;i++)
       {
        ans.push_back(nums[i]%60);
       }
       for(int i=0;i<ans.size();i++)
       {
        f[ans[i]]++;
       }
       long long counter = 0;
       for(auto it:f)
       {
           int remain = it.first;
           long long freq = it.second;
           int reqd = (60-remain) % 60;
           if(remain == reqd)
           {
            counter += freq * (freq-1) / 2;
           }
           else if(remain < reqd && f.find(reqd) != f.end())
            {
                counter += freq * f[reqd];
            }
       }
       return counter;
    }
};