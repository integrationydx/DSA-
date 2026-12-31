class Solution {
public:
    int longestAlternatingSubarray(vector<int>& nums, int threshold) {
        int maxi = 0;
        int n = nums.size();
        for(int i=0;i<n;i++)
        {
            if(nums[i]%2 == 0 && nums[i]<=threshold)
            {
                bool even = true;
                maxi = max(maxi,1);
                 for(int j=i+1;j<n;j++)
            {
                if(nums[j]>threshold)
                {
                    break;
                }
                if(even == true && nums[j]%2!=0)
                {
                    even = false;
                }
                else if(even == false && nums[j]%2==0)
                {
                    even = true;
                }
                else{
                    break;
                }
                maxi = max(maxi,j-i+1);
            }

            }
        }
        return maxi;
    }
};