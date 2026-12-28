class Solution {
public:
    int tupleSameProduct(vector<int>& nums) {
        unordered_map<int,int>f;
        int n = nums.size();
        for(int i=0;i<n;i++)
        {
            for(int j=i+1;j<n;j++)
            {
                f[nums[i]*nums[j]]++;
            }

        }
          long long counter = 0;

        for(auto it : f)
        {
            long long freq = it.second;

            if(freq >= 2)
            {
                counter += (freq * (freq-1) / 2) * 8;
            }
        }

        return counter;
    

    }
};