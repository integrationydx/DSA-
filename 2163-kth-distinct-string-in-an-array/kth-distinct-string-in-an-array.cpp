class Solution {
public:
    string kthDistinct(vector<string>& nums, int k) {
        map<string,int>f;
        for(auto it : nums)
        {
            f[it]++;
        }
        int counter = k;
        for(auto it : nums)
        {
            if(f[it] == 1)
            {
                counter--;
                if(counter == 0)
                {
                    return it;
                }
            }
        }
        return "";

    }
};