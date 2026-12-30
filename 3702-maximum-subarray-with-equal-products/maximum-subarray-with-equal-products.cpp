class Solution {
public:
    int maxLength(vector<int>& nums) {
        int n = nums.size();
        int maxi = 0;

        for(int i = 0; i < n; i++)
        {
            long long prod = 1;
            long long g = 0;
            long long l = 1;

            for(int j = i; j < n; j++)
            {
                prod *= nums[j];

                g = std::gcd(g, (long long)nums[j]);
                l = std::lcm(l, (long long)nums[j]);

                if(prod == l * g)
                {
                    maxi = max(maxi, j - i + 1);
                }

                if(prod > 25200)
                {
                    break;
                }
            }
        }

        return maxi;
    }
};