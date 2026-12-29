class Solution {
public:
    int removeDuplicates(vector<int>& nums) {
        map<int,int>f;
        vector<int>g;
        for(int i=0;i<nums.size();i++)
        {
            f[nums[i]]++;
        }
        int count = 0;
        for(auto it:f)
        {
            if(it.second<=2)
            {
                count+= it.second;
                for(int i=0;i<it.second;i++)
                {
                    g.push_back(it.first);
                }

            }
            else{
                count+=2;
                g.push_back(it.first);
                g.push_back(it.first);
            }
        }
        nums = g;
      return count;
    }
};