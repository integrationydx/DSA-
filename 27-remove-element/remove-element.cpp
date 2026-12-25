class Solution {
public:
    int removeElement(vector<int>& nums, int val) {
        int n = nums.size();
        int counter = 0;

        for(int i = 0; i < nums.size(); i++)
        {
            if(nums[i] == val) counter++;
        }

        int low = 0;
        int high = n-1;

        while(low <= high)
        {
            if(nums[low] == val && nums[high] != val)
            {
                nums.erase(nums.begin() + low);
                high--;
            }
            else if(nums[low] != val && nums[high] == val)
            {
                nums.erase(nums.begin() + high);
                high--;
            }
            else if(nums[low] != val && nums[high] != val)
            {
                low++;
                high--;
            }
            else
            {
                if(low == high)
                {
                    nums.erase(nums.begin() + low);
                    break;
                }

                nums.erase(nums.begin() + high);
                nums.erase(nums.begin() + low);
                high -= 2;
            }
        }

        return n-counter;
    }
};