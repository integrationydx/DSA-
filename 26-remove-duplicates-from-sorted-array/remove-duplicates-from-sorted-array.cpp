class Solution {
public:
    int removeDuplicates(vector<int>& nums) {

       map<int,int> f;

for(auto it : nums)
{
    f[it]++;
}

int i = 0;

for(auto it : f)
{
    nums[i] = it.first;
    i++;
}

return f.size();
    }
};