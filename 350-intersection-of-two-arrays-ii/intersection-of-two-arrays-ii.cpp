class Solution {
public:
    vector<int> intersect(vector<int>& nums1, vector<int>& nums2) {
          unordered_map<int,int> f;
        unordered_map<int,int> r;
        vector<int> res;

        for(auto it : nums1)
        {
            f[it]++;
        }

        for(auto it : nums2)
        {
            r[it]++;
        }

        for(auto it:f)
        {
            if(r.find(it.first)!= r.end())
            {
                int freq = min(it.second,r[it.first]);
                for(int i=0;i<freq;i++)
                {
                    res.push_back(it.first);
                }
            }
        }
        return res;

    }
};