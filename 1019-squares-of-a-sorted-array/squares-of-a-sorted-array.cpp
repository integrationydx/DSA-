class Solution {
public:
    vector<int> sortedSquares(vector<int>& nums) {
        vector<int> f;
        vector<int> s;
        vector<int> ans;

        int n = nums.size();
        int high = 0;

        
        while(high < n && nums[high] < 0)
        {
            high++;
        }

        for(int i = 0; i < high; i++)
        {
            f.push_back(nums[i]);
        }

        
        for(int i = high; i < n; i++)
        {
            s.push_back(nums[i]);
        }

       
        int l = (int)f.size() - 1;
        int r = 0;

      
        while(l >= 0 && r < s.size())
        {
            if(abs(f[l]) < s[r])
            {
                ans.push_back(f[l] * f[l]);
                l--;
            }
            else
            {
                ans.push_back(s[r] * s[r]);
                r++;
            }
        }
        while(l >= 0)
        {
            ans.push_back(f[l] * f[l]);
            l--;
        }
        while(r < s.size())
        {
            ans.push_back(s[r] * s[r]);
            r++;
        }

        return ans;
    }
};