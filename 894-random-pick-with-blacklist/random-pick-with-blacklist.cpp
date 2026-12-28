class Solution {
public:
    unordered_map<int,int> mp;
    int size;
    mt19937 gen{random_device{}()};

    Solution(int n, vector<int>& blacklist) {
        size = n - blacklist.size();

        unordered_set<int> banned;

        for(auto it : blacklist)
        {
            banned.insert(it);
        }

        int high = n-1;

        for(auto it : blacklist)
        {
            if(it < size)
            {
                while(banned.count(high))
                {
                    high--;
                }

                mp[it] = high;
                high--;
            }
        }
    }

    int pick() {
        uniform_int_distribution<int> dist(0, size-1);
        int x = dist(gen);

        if(mp.find(x) != mp.end())
        {
            return mp[x];
        }

        return x;
    }
};